#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

#define v1 3
#define v2 4
#define v3 5
#define v4 6
#define v5 7

int vote1=0;
int vote2=0;
int vote3=0;
int vote4=0;

void setup()
{
  pinMode(v1, INPUT_PULLUP);
  pinMode(v2, INPUT_PULLUP);
  pinMode(v3, INPUT_PULLUP);
  pinMode(v4, INPUT_PULLUP);
  pinMode(v5, INPUT_PULLUP);
  pinMode(13, OUTPUT);
  pinMode(12, OUTPUT);

  lcd.init();          
  lcd.backlight();
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Tamim & Sandhi &");
  lcd.setCursor(0,1);
  lcd.print("Bushra's Project");
  delay(3000);
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Digital Voting");
  lcd.setCursor(0,1);
  lcd.print("Machine");
  delay(2600);

  lcd.clear();
  lcd.setCursor(1,0);
  lcd.print("A");
  lcd.setCursor(5,0);
  lcd.print("B");
  lcd.setCursor(9,0);
  lcd.print("C");
  lcd.setCursor(13,0);
  lcd.print("D");
}

void loop()
{
  lcd.setCursor(1,0);  lcd.print("A");
  lcd.setCursor(1,1);  lcd.print("  "); lcd.setCursor(1,1); lcd.print(vote1);
  lcd.setCursor(5,0);  lcd.print("B");
  lcd.setCursor(5,1);  lcd.print("  "); lcd.setCursor(5,1); lcd.print(vote2);
  lcd.setCursor(9,0);  lcd.print("C");
  lcd.setCursor(9,1);  lcd.print("  "); lcd.setCursor(9,1); lcd.print(vote3);
  lcd.setCursor(13,0); lcd.print("D");
  lcd.setCursor(13,1); lcd.print("  "); lcd.setCursor(13,1); lcd.print(vote4);

  if(digitalRead(v1)==0)
  { 
    digitalWrite(12,HIGH);
    vote1++;
    while(digitalRead(v1)==0);
    digitalWrite(12,LOW);
    delay(100);
  }

  if(digitalRead(v2)==0)
  {
    digitalWrite(12,HIGH);
    vote2++;
    while(digitalRead(v2)==0);
    digitalWrite(12,LOW);
    delay(100);
  }

  if(digitalRead(v3)==0)
  {
    digitalWrite(12,HIGH);
    vote3++;
    while(digitalRead(v3)==0);
    digitalWrite(12,LOW);
    delay(100);
  }

  if(digitalRead(v4)==0)
  {
    digitalWrite(12,HIGH);
    vote4++;
    while(digitalRead(v4)==0);
    digitalWrite(12,LOW);
    delay(100);
  }

  if(digitalRead(v5)==0)
  {
    digitalWrite(13,HIGH);
    int vote = vote1+vote2+vote3+vote4;

    if(vote)
    {
      if(vote1 > vote2 && vote1 > vote3 && vote1 > vote4)
      {
        lcd.clear();
        lcd.print("A Wins!");
        delay(3000);
        lcd.clear();
      }
      else if(vote2 > vote1 && vote2 > vote3 && vote2 > vote4)
      {
        lcd.clear();
        lcd.print("B Wins!");
        delay(3000);
        lcd.clear();
      }
      else if(vote3 > vote1 && vote3 > vote2 && vote3 > vote4)
      {
        lcd.clear();
        lcd.print("C Wins!");
        delay(3000);
        lcd.clear();
      }
      else if(vote4 > vote1 && vote4 > vote2 && vote4 > vote3)
      {
        lcd.clear();
        lcd.print("D Wins!");
        delay(3000);
        lcd.clear();
      }
      else
      {
        lcd.clear();
        lcd.print("Vote Tied!");
        delay(3000);
        lcd.clear();
      }
    }
    else
    {
      lcd.clear();
      lcd.print("No Vote Polled");
      delay(2000);
      lcd.clear();
    }

    vote1=0;
    vote2=0;
    vote3=0;
    vote4=0;
    lcd.clear();
    digitalWrite(12,HIGH);
    digitalWrite(13,LOW);
  }
}
