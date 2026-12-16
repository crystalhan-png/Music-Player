#include <LiquidCrystal.h>
#include "pitches.h"
LiquidCrystal lcd(7,8,9,10,11,12);

String songs[] = {"Twinkle Twinkle", "Little Lamb", "Baby Shark"};
int selectedSong = 0;
int totalSongs = sizeof(songs) / sizeof(songs[0]);

int melody[] = {
  NOTE_C5, NOTE_D5, NOTE_E5, NOTE_F5, NOTE_G5, NOTE_A5, NOTE_B5, NOTE_C6};
int duration = 500;

int buttonPrevPin = 4;
int buttonEnterPin = 3;
int buttonNextPin = 2;

void setup() {
  //setting up LCD
  lcd.begin(16,2);
  lcd.print("Select songs");

  //buttons
  pinMode(buttonPrevPin, INPUT_PULLUP);
  pinMode(buttonEnterPin, INPUT_PULLUP);
  pinMode(buttonNextPin, INPUT_PULLUP);

}

void loop() {
  //LCD text
  lcd.setCursor(0,0);
  lcd.print("Selected Song:");
  lcd.setCursor(0,1);
  lcd.print(songs[selectedSong]);

  //buttons are normally HIGH and goes LOW when the button is pressed
  //prev button - goes back to previous song selection
  if (digitalRead(buttonPrevPin) == LOW) {
    if (selectedSong <= 0) {
      selectedSong = totalSongs - 1;
    } else {
      selectedSong --;
    }
    lcd.setCursor(0, 1);
    lcd.print("                ");
    delay(1000);
  }
  //next button - goes to next song selection
  if (digitalRead(buttonNextPin) == LOW) {
    if (selectedSong >= totalSongs - 1) {
      selectedSong = 0;
    } else {
      selectedSong ++;
    }
    lcd.setCursor(0, 1);
    lcd.print("                ");
    delay(1000);
  }
  //enter button - selects the song to play
  if (digitalRead(buttonEnterPin) == LOW) {
    if (selectedSong == 0) {
      lcd.clear();
      twinkleTwinkle();
    }
    if (selectedSong == 1) {
      lcd.clear();
      maryHadALittleLamb();
    }
    if (selectedSong == 2) {
      lcd.clear();
      babyShark();
    }
  }

}
//songs - uses passive buzzer to play
void twinkleTwinkle() {
  lcd.setCursor(0,0);
  lcd.print("Now Playing:");
  lcd.setCursor(0,1);
  lcd.print("Twinkle Twinkle");
  tone(13, melody[0], duration);
  delay(1000);
  tone(13, melody[0], duration);
  delay(1000);
  tone(13, melody[4], duration);
  delay(1000);
  tone(13, melody[4], duration);
  delay(1000);
  tone(13, melody[5], duration);
  delay(1000);
  tone(13, melody[5], duration);
  delay(1000);
  tone(13, melody[4], duration * 2);
  delay(2000);
  tone(13, melody[3], duration);
  delay(1000);
  tone(13, melody[3], duration);
  delay(1000);
  tone(13, melody[2], duration);
  delay(1000);
  tone(13, melody[2], duration);
  delay(1000);
  tone(13, melody[1], duration);
  delay(1000);
  tone(13, melody[1], duration);
  delay(1000);
  tone(13, melody[0], duration * 2);
  delay(2000);
  for (int i = 0; i < 2; i ++) {

    tone(13, melody[4], duration);
    delay(1000);
    tone(13, melody[4], duration);
    delay(1000);
    tone(13, melody[3], duration);
    delay(1000);
    tone(13, melody[3], duration);
    delay(1000);
    tone(13, melody[2], duration);
    delay(1000);
    tone(13, melody[2], duration);
    delay(1000);
    tone(13, melody[1], duration * 2);
    delay(2000);
  }
  tone(13, melody[0], duration);
  delay(1000);
  tone(13, melody[0], duration);
  delay(1000);
  tone(13, melody[4], duration);
  delay(1000);
  tone(13, melody[4], duration);
  delay(1000);
  tone(13, melody[5], duration);
  delay(1000);
  tone(13, melody[5], duration);
  delay(1000);
  tone(13, melody[4], duration * 2);
  delay(2000);
  tone(13, melody[3], duration);
  delay(1000);
  tone(13, melody[3], duration);
  delay(1000);
  tone(13, melody[2], duration);
  delay(1000);
  tone(13, melody[2], duration);
  delay(1000);
  tone(13, melody[1], duration);
  delay(1000);
  tone(13, melody[1], duration);
  delay(1000);
  tone(13, melody[0], duration * 2);
  delay(2000);
}
void maryHadALittleLamb() {
  lcd.setCursor(0,0);
  lcd.print("Now Playing:");
  lcd.setCursor(0,1);
  lcd.print("Little Lamb");
  tone(13, melody[2], duration);
  delay(1000);
  tone(13, melody[1], duration);
  delay(1000);
  tone(13, melody[0], duration);
  delay(1000);
  tone(13, melody[1], duration);
  delay(1000);
  tone(13, melody[2], duration);
  delay(1000);
  tone(13, melody[2], duration);
  delay(1000);
  tone(13, melody[2], duration * 2);
  delay(2000);
  tone(13, melody[1], duration);
  delay(1000);
  tone(13, melody[1], duration);
  delay(1000);
  tone(13, melody[1], duration * 2);
  delay(2000);
  tone(13, melody[2], duration);
  delay(1000);
  tone(13, melody[4], duration);
  delay(1000);
  tone(13, melody[4], duration * 2);
  delay(2000);
  tone(13, melody[2], duration);
  delay(1000);
  tone(13, melody[1], duration);
  delay(1000);
  tone(13, melody[0], duration);
  delay(1000);
  tone(13, melody[1], duration);
  delay(1000);
  tone(13, melody[2], duration);
  delay(1000);
  tone(13, melody[2], duration);
  delay(1000);
  tone(13, melody[2], duration);
  delay(1000);
  tone(13, melody[0], duration);
  delay(1000);
  tone(13, melody[1], duration);
  delay(1000);
  tone(13, melody[1], duration);
  delay(1000);
  tone(13, melody[2], duration);
  delay(1000);
  tone(13, melody[1], duration);
  delay(1000);
  tone(13, melody[0], duration * 2);
  delay(2000);
}
void babyShark() {
  lcd.setCursor(0,0);
  lcd.print("Now Playing:");
  lcd.setCursor(0,1);
  lcd.print("Baby Shark");
  for (int i = 0; i < 3; i ++) {
    tone(13, melody[4], duration);
    delay(1000);
    tone(13, melody[5], duration);
    delay(1000);
    tone(13, melody[7], duration);
    delay(1000);
    tone(13, melody[7], duration);
    delay(1000);
    tone(13, melody[7], duration);
    delay(1000);
    tone(13, melody[7], duration);
    delay(1000);
    tone(13, melody[7], duration);
    delay(1000);
    tone(13, melody[7], duration * 1.5);
    delay(1500);
  }  
  tone(13, melody[7], duration);
  delay(1000);
  tone(13, melody[7], duration);
  delay(1000);
  tone(13, melody[6], duration * 2);
  delay(2000);
}
