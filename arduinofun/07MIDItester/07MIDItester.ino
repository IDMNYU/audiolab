#include <SoftwareSerial.h>

SoftwareSerial midiSerial(9, 8);  // RX_PIN, TX_PIN; RX_PIN is fake
int notes[] = {60, 62, 63, 65, 67, 68, 70, 72, 74, 75};
int c = 0;

void setup() {
  // put your setup code here, to run once:
  // turn on some serial shit for the MIDI
  midiSerial.begin(31250);  // MIDI baud rate is 31.25kBaud
}

void loop() {
  c = random(10);
  // put your main code here, to run repeatedly:
  // send a note on for a note
  MIDImessage3(144, notes[c], 100);
  // wait a sec
  delay(200);
  // send a note off for the same note
  MIDImessage3(144, notes[c], 0);
  // wait sec
  delay(200);
}

// MIDI messages :
void MIDImessage3(int command, int v1, int v2) {
  midiSerial.write(command);  //status byte
  midiSerial.write(v1);       //data byte 1
  midiSerial.write(v2);       //data byte 2
}
