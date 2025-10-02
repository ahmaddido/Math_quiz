
#include <Keypad.h>
#include <LiquidCrystal.h>


//pins of shift register
const int pinData = 2;
const int pinL = 3;
const int pinShiftc = 4;

//pins of LCD
const int pinRS = 8, pinEn = 11, pinD4 = 9, pinD5 = 10, pinD6 = 12, pinD7 = 13;


LiquidCrystal lcd(pinRS, pinEn, pinD4, pinD5, pinD6, pinD7);

//keypad
const byte ROWS = 4;
const byte COLS = 4; 
char keys[ROWS][COLS] = {
  {'1','2','3', 'A'},
  {'4','5','6', 'B'},
  {'7','8','9', 'C'},
  {'*','0','#', 'D'}
};
byte rowPins[ROWS] = {52, 50, 48, 46}; //connect to the row pinouts of the keypad
byte colPins[COLS] = {44, 42, 40, 38}; //connect to the column pinouts of the keypad

Keypad keypad = Keypad( makeKeymap(keys), rowPins, colPins, ROWS, COLS );

//Numbers from 0-9
int dataArray[10] = {0B11111100, 0B01100000, 0B11011010, 0B11110010, 0B01100110, 0B10110110, 0B10111110, 0B11100000, 0B11111110, 0B11110110};

int score = 0;

//not repeating stuff
enum project {WELCOME, Q1, AFTER_Q1, Q2, AFTER_Q2, Q3, AFTER_Q3, Q4, AFTER_Q4, Q5, AFTER_Q5};
project Project = WELCOME;

//Showing TEXT on LCD
void showWelcome(){
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Welcome to Test");
  lcd.setCursor(0, 1);
  lcd.print("ready? press A");
}

void showPressB(){
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Next Question");
  lcd.setCursor(0, 1);
  lcd.print("Press B");
}

void showPressC(){
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Question Nr 3");
  lcd.setCursor(0, 1);
  lcd.print("Press C");
}

void showPressD(){
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Question four");
  lcd.setCursor(0, 1);
  lcd.print("Press D");
}

void showPressHas(){
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Last Question");
  lcd.setCursor(0, 1);
  lcd.print("Press *");
}

void showFinish(){
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Well Done");
  lcd.setCursor(0, 1);
  lcd.print(":D");
  delay(5000);
  lcd.clear();

}

void showScore() {
  digitalWrite(pinL, LOW);
  shiftOut(pinData, pinShiftc, MSBFIRST, dataArray[score % 10]);
  digitalWrite(pinL, HIGH);
}


void setup(){
  pinMode(pinData, OUTPUT);
  pinMode(pinL, OUTPUT);
  pinMode(pinShiftc, OUTPUT);

  lcd.begin(16, 2);
  showWelcome();

}

  
void loop(){
  char key = keypad.getKey();
  int keycode = 0;

  

  switch (Project) {
    case WELCOME:
    char a=0, b=0;
      if (key == 'A'){
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("What is 4x3 ?");
        lcd.setCursor(0, 1);

        while(!a) {
        char t = keypad.getKey();
        if (t >= '0' && t <= '9') {
          a=t;
          lcd.setCursor(0, 1);
          lcd.print(a);
          }
        }

        while(!b) {
        char t2 = keypad.getKey();
        if (t2 >= '0' && t2 <= '9') {
          b=t2;
          lcd.print(b);
          delay(2000);
          }
        }
        bool ok = (a == '1' && b == '2');

        if (ok){
          lcd.clear();
          lcd.setCursor(0, 0);
          lcd.print("Correct!");
          delay(2000);
          
          score = (score + 1) % 10;
          showScore();
          
        } else {
          lcd.clear();
          lcd.setCursor(0, 0);
          lcd.print("Wrong its 12");
          delay(2000);

        }
      project Project = AFTER_Q1;
      showPressB();
      break;
      
      }
      
    

    case AFTER_Q1:
      if (key == 'B'){
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("What is 5x5 ?");
        lcd.setCursor(0, 1);
        while(!a) {

        char t = keypad.getKey();
        if (t >= '0' && t <= '9') {
          a=t;
          lcd.setCursor(0, 1);
          lcd.print(a);
          
          }
        }

        while(!b) {
        char t2 = keypad.getKey();
        if (t2 >= '0' && t2 <= '9') {
          b=t2;
          lcd.print(b);
          delay(2000);
          
          }
        }
        bool ok = (a == '2' && b == '5');

        if (ok){
          lcd.clear();
          lcd.setCursor(0, 0);
          lcd.print("Correct!");
          delay(2000);
          score = (score + 1) % 10;
          showScore();

        } else {
          lcd.clear();
          lcd.setCursor(0, 0);
          lcd.print("Wrong its 25");
          delay(2000);

        }
      
      project Project = AFTER_Q2;
      showPressC();
      break;
  
      }


    case AFTER_Q2:
      if (key == 'C'){
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("What is 9x7 ?");
        lcd.setCursor(0, 1);
        while(!a) {

        char t = keypad.getKey();
        if (t >= '0' && t <= '9') {
          a=t;
          lcd.setCursor(0, 1);
          lcd.print(a);
          
          }
        }

        while(!b) {
        char t2 = keypad.getKey();
        if (t2 >= '0' && t2 <= '9') {
          b=t2;
          lcd.print(b);
          delay(2000);
          
          }
        }
        bool ok = (a == '6' && b == '3');

        if (ok){
          lcd.clear();
          lcd.setCursor(0, 0);
          lcd.print("Correct!");
          delay(2000);
          score = (score + 1) % 10;
          showScore();

        } else {
          lcd.clear();
          lcd.setCursor(0, 0);
          lcd.print("Wrong its 63");
          delay(2000);

        }
      project Project = AFTER_Q3;
      showPressD();
      break;
  
      }


    case AFTER_Q3:
      if (key == 'D'){
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("What is 8x3 ?");
        lcd.setCursor(0, 1);
        while(!a) {

        char t = keypad.getKey();
        if (t >= '0' && t <= '9') {
          a=t;
          lcd.setCursor(0, 1);
          lcd.print(a);
          
          }
        }

        while(!b) {
        char t2 = keypad.getKey();
        if (t2 >= '0' && t2 <= '9') {
          b=t2;
          lcd.print(b);
          delay(2000);
          
          }
        }
        bool ok = (a == '2' && b == '4');

        if (ok){
          lcd.clear();
          lcd.setCursor(0, 0);
          lcd.print("Correct!");
          delay(2000);
          score = (score + 1) % 10;
          showScore();

        } else {
          lcd.clear();
          lcd.setCursor(0, 0);
          lcd.print("Wrong its 24");
          delay(2000);

        }
      
      project Project = AFTER_Q4;
      showPressHas();
      break;
  
      }

    
    case AFTER_Q4:
      if (key == '*'){
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("What is 10x4 ?");
        lcd.setCursor(0, 1);
        while(!a) {

        char t = keypad.getKey();
        if (t >= '0' && t <= '9') {
          a=t;
          lcd.setCursor(0, 1);
          lcd.print(a);
          
          }
        }

        while(!b) {
        char t2 = keypad.getKey();
        if (t2 >= '0' && t2 <= '9') {
          b=t2;
          lcd.print(b);
          delay(2000);
          
          }
        }
        bool ok = (a == '4' && b == '0');

        if (ok){
          lcd.clear();
          lcd.setCursor(0, 0);
          lcd.print("Correct!");
          delay(2000);
          score = (score + 1) % 10;
          showScore();

        } else {
          lcd.clear();
          lcd.setCursor(0, 0);
          lcd.print("Wrong its 40");
          delay(2000);

        }
        showFinish();
        project Project = WELCOME;
        showWelcome();
        break;

      }
    }
}
