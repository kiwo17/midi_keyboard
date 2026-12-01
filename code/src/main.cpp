#include <Arduino.h>

// the variables

// array - puts the midi notes into the places 0,1,2,3,4...
const int keyNotes[7] = {60, 62, 64, 65, 67, 69, 71}; // C4, D4, E4, F4, G4, A4, B4

bool keyPressed = false;
bool previousKeyPressed = false;

// this function displays the midi note of the currently pressed key
void playNote(int note)
{
  Serial.print("playing note: ");
  Serial.println(note);
}

void stopNote(int note)
{
  Serial.print("stopping note:");
  Serial.println(note);
}
// keynotes functions reads the keyindex and the value stored in that number is now the variable note,
//  which is placed in the playnote function. A functions calling another function.
void playKey(int keyIndex)
{

  int note = keyNotes[keyIndex];
  playNote(note);
}

// This function checks if a key is being pressed (or if the value of keyPressd has changed)
// If a key is being presses (keyPressed == true) and the previous key hasn't it calls the playKey funtion.
// and stores the value of keyPressed in previousKeyPressed. If a key is not being pressed (keyPressed == false) and the previous
// key was pressed it calls the stopNote function and stores the value of keyPressed in previousKeyPressed.

void checkkey()
{
  if (keyPressed == true && previousKeyPressed == false)
  {
    playKey(0);
  }

  if (keyPressed == false && previousKeyPressed == true)
  {
    stopNote(0);
  }

  previousKeyPressed = keyPressed;
}

void setup()
{
  Serial.begin(115200);

  playKey(0);
  playKey(1);
  playKey(2);
  playKey(3);
  playKey(4);
  playKey(5);
  playKey(6);

  keyPressed = true;
  checkkey();
}

// calls the checkkey constantly
void loop()
{
  checkkey();
}

