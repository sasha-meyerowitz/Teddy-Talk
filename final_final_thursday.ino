
#include <SPI.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <Adafruit_CircuitPlayground.h>
#define SCREEN_WIDTH 128  // OLED display width, in pixels
#define SCREEN_HEIGHT 64  // OLED display height, in pixels

// Declaration for an SSD1306 display connected to I2C (SDA, SCL pins)
// The pins for I2C are defined by the Wire-library.
// On an arduino UNO:       A4(SDA), A5(SCL)
// On an arduino MEGA 2560: 20(SDA), 21(SCL)
// On an arduino LEONARDO:   2(SDA),  3(SCL), ...
#define OLED_RESET -1        // Reset pin # (or -1 if sharing Arduino reset pin)
#define SCREEN_ADDRESS 0x3D  ///< See datasheet for Address; 0x3D for 128x64, 0x3C for 128x32
Adafruit_SSD1306 OLED(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);
int button1pin = A2;
int button2pin = A3;
int speakerPin = A0;

void setup() {
  CircuitPlayground.begin();
  pinMode(button1pin, INPUT_PULLUP);
  pinMode(button2pin, INPUT_PULLUP);
  Serial.begin(9600);
  // SSD1306_SWITCHCAPVCC = generate display voltage from 3.3V internally
  if (!OLED.begin(SSD1306_SWITCHCAPVCC, SCREEN_ADDRESS)) {
    Serial.println(F("SSD1306 allocation failed"));
    pinMode(speakerPin, OUTPUT);
    for (;;)
      ;  // Don't proceed, loop forever
  }

  else {
    Serial.print("should be working");
  }
  OLED.setTextSize(1);
  OLED.setTextColor(SSD1306_WHITE);
  OLED.clearDisplay();
}

int balldirect = 1;
int bx = 60;
int by = 30;
int ryl = 25;
int byl = 25;
int homescreen = 0;
int homesection = 1;
int speed = 2;
int lives = 3;
int lives2 = 3;
int score = 0;
int milsec = 0;
int highscore = 0;
int speedball = 0;
int timervariable = 0;
unsigned long minutes = 0;
int seconds = 0;
unsigned long hours = 0;
int prev = 0;
int timeMillis, timeSeconds;
int drawx = 0;
int drawy = 0;
int runx = 10;
int runy = 50;
int feetLy = 8;
int feetLx = 9;
int feetRy = 4;
int feetRx = 8;
int feetL = 0;
int feetR = 10;
int jump = 0;
int obs = 200;
int death = 0;
int obsy = 40;
int trix = 700;
int triy = 40;
// ------------------------------------------------------------------------------------
/*main homescreen-0, game screen-2, solo pong-1, doubles pong-3, clock screen-4, timer-5)*/
void loop() {
  int button1 = digitalRead(button1pin);
  int button2 = digitalRead(button2pin);
  if (homescreen != 3 && homescreen != 7 && homescreen != 10 &&homescreen!=1&& (CircuitPlayground.leftButton()||button1==0) && (CircuitPlayground.rightButton()||button2==0)) {  //reset and home button flawed
    homescreen = 0;
    delay(500);
  }
  button1 = digitalRead(button1pin);
  button2 = digitalRead(button2pin);
  Serial.println(button1);
  Serial.print(" homescreen: ");
  Serial.println(homescreen);
  Serial.print(" homesection: ");
  Serial.println(homesection);
  if (homescreen == 0) {  //real homescreen
    OLED.setTextSize(1);
    OLED.drawPixel(8, 35, WHITE);
    OLED.drawPixel(9, 35, WHITE);
    OLED.drawPixel(10, 35, WHITE);
    OLED.drawPixel(11, 35, WHITE);
    OLED.drawPixel(12, 35, WHITE);

    // Tube sides from y = 36 to y = 53
    OLED.drawPixel(8, 36, WHITE);
    OLED.drawPixel(12, 36, WHITE);
    OLED.drawPixel(8, 37, WHITE);
    OLED.drawPixel(12, 37, WHITE);
    OLED.drawPixel(8, 38, WHITE);
    OLED.drawPixel(12, 38, WHITE);
    OLED.drawPixel(8, 39, WHITE);
    OLED.drawPixel(12, 39, WHITE);
    OLED.drawPixel(8, 40, WHITE);
    OLED.drawPixel(12, 40, WHITE);
    OLED.drawPixel(8, 41, WHITE);
    OLED.drawPixel(12, 41, WHITE);
    OLED.drawPixel(8, 42, WHITE);
    OLED.drawPixel(12, 42, WHITE);
    OLED.drawPixel(8, 43, WHITE);
    OLED.drawPixel(12, 43, WHITE);
    OLED.drawPixel(8, 44, WHITE);
    OLED.drawPixel(12, 44, WHITE);
    OLED.drawPixel(8, 45, WHITE);
    OLED.drawPixel(12, 45, WHITE);
    OLED.drawPixel(8, 46, WHITE);
    OLED.drawPixel(12, 46, WHITE);
    OLED.drawPixel(8, 47, WHITE);
    OLED.drawPixel(12, 47, WHITE);
    OLED.drawPixel(8, 48, WHITE);
    OLED.drawPixel(12, 48, WHITE);
    OLED.drawPixel(8, 49, WHITE);
    OLED.drawPixel(12, 49, WHITE);
    OLED.drawPixel(8, 50, WHITE);
    OLED.drawPixel(12, 50, WHITE);
    OLED.drawPixel(8, 51, WHITE);
    OLED.drawPixel(12, 51, WHITE);
    OLED.drawPixel(8, 52, WHITE);
    OLED.drawPixel(12, 52, WHITE);
    OLED.drawPixel(8, 53, WHITE);
    OLED.drawPixel(12, 53, WHITE);

    // Bulb – top row at y = 54
    OLED.drawPixel(7, 54, WHITE);
    OLED.drawPixel(8, 54, WHITE);
    OLED.drawPixel(9, 54, WHITE);
    OLED.drawPixel(10, 54, WHITE);
    OLED.drawPixel(11, 54, WHITE);
    OLED.drawPixel(12, 54, WHITE);
    OLED.drawPixel(13, 54, WHITE);

    // Bulb – bottom row at y = 55
    OLED.drawPixel(7, 55, WHITE);
    OLED.drawPixel(8, 55, WHITE);
    OLED.drawPixel(9, 55, WHITE);
    OLED.drawPixel(10, 55, WHITE);
    OLED.drawPixel(11, 55, WHITE);
    OLED.drawPixel(12, 55, WHITE);
    OLED.drawPixel(13, 55, WHITE);

    // Filled bulb using circle (updated to match new center)
    OLED.fillCircle(10, 57, 3, WHITE);

    // Text label
    OLED.setCursor(15, 40);
    OLED.print("Temp");
    // Fill – center column x = 3, from y = 53 to y = 45
    OLED.drawLine(10, 53, 10, 45, WHITE);

    // Grid lines
    OLED.drawLine(64, 0, 64, 64, WHITE);
    OLED.drawLine(0, 32, 128, 32, WHITE);



    // Quarter grid lines
    OLED.drawLine(64, 0, 64, 64, WHITE);
    OLED.drawLine(0, 32, 128, 32, WHITE);
    OLED.drawLine(64, 0, 64, 64, WHITE);
    OLED.drawLine(0, 32, 128, 32, WHITE);

    // Label "Games"
    OLED.setTextSize(1);
    OLED.setTextColor(WHITE);
    OLED.setCursor(5, 5);
    OLED.print("Games");

    // Hand-placed 2× scaled controller in top-left quadrant
    // Outer top row (y = 18)
    OLED.drawPixel(24, 18, WHITE);
    OLED.drawPixel(25, 18, WHITE);
    OLED.drawPixel(26, 18, WHITE);
    OLED.drawPixel(27, 18, WHITE);
    OLED.drawPixel(28, 18, WHITE);
    OLED.drawPixel(29, 18, WHITE);
    OLED.drawPixel(30, 18, WHITE);
    OLED.drawPixel(31, 18, WHITE);
    OLED.drawPixel(32, 18, WHITE);

    // Next row (y = 19)
    OLED.drawPixel(23, 19, WHITE);
    OLED.drawPixel(33, 19, WHITE);

    // Next (y = 20)
    OLED.drawPixel(22, 20, WHITE);
    OLED.drawPixel(34, 20, WHITE);

    // Next (y = 21)
    OLED.drawPixel(22, 21, WHITE);
    OLED.drawPixel(34, 21, WHITE);

    // Next (y = 22)
    OLED.drawPixel(23, 22, WHITE);
    OLED.drawPixel(33, 22, WHITE);

    // Center row (y = 23)
    OLED.drawPixel(24, 23, WHITE);
    OLED.drawPixel(25, 23, WHITE);
    OLED.drawPixel(26, 23, WHITE);
    OLED.drawPixel(27, 23, WHITE);
    OLED.drawPixel(28, 23, WHITE);
    OLED.drawPixel(29, 23, WHITE);
    OLED.drawPixel(30, 23, WHITE);
    OLED.drawPixel(31, 23, WHITE);
    OLED.drawPixel(32, 23, WHITE);

    // D-pad cross (left)
    OLED.drawPixel(25, 20, WHITE);
    OLED.drawPixel(25, 21, WHITE);
    OLED.drawPixel(26, 21, WHITE);
    OLED.drawPixel(24, 21, WHITE);

    // Button cluster (right)
    OLED.drawPixel(29, 21, WHITE);
    OLED.drawPixel(30, 20, WHITE);
    OLED.drawPixel(31, 21, WHITE);
    OLED.drawPixel(30, 22, WHITE);

    // Label "Clock"
    OLED.setTextSize(1);
    OLED.setTextColor(WHITE);
    OLED.setCursor(66, 5);
    OLED.print("Clock");

    // Manually hand-placed clock (only white pixels)
    // Outer circle (~radius 10)
    int cx = 96, cy = 20;
    OLED.drawCircle(cx, cy, 8, WHITE);

    // Clock center
    OLED.drawPixel(cx, cy, WHITE);

    // Hour hand (~pointing to 2)
    OLED.drawPixel(cx + 4, cy - 2, WHITE);
    OLED.drawPixel(cx + 3, cy - 1, WHITE);

    // Minute hand (~pointing to 11)
    OLED.drawPixel(cx - 5, cy - 4, WHITE);
    OLED.drawPixel(cx - 4, cy - 3, WHITE);
    OLED.drawPixel(cx - 3, cy - 2, WHITE);

    if ((CircuitPlayground.rightButton()||button2==0)) {  //cycle through homescreen
      homesection = (homesection + 1) % 4;
      delay(120);
      button1 = digitalRead(button1pin);
      button2 = digitalRead(button2pin);
    }
    if (homesection == 0) {
      OLED.drawRect(3, 3, 58, 25, WHITE);
    }
    if (homesection == 1) {
      OLED.drawRect(67, 3, 58, 25, WHITE);
    }
    if (homesection == 2) {
      OLED.drawRect(3, 36, 58, 25, WHITE);
    }
    if (homesection == 3) {
      OLED.drawRect(67, 36, 58, 25, WHITE);
    }
    if (homesection == 0 && (CircuitPlayground.leftButton()||button1==0)) {  //enter games homescreen
      homescreen = 2;
      delay(500);
      button1 = digitalRead(button1pin);
      button2 = digitalRead(button2pin);
    }
    if (homesection == 1 && (CircuitPlayground.leftButton()||button1==0)) {  //enter clock homescreen
      homescreen = 4;
      delay(500);
      button1 = digitalRead(button1pin);
      button2 = digitalRead(button2pin);
    }
    OLED.display();
    delay(50);
    OLED.clearDisplay();
    if (homesection == 2 && (CircuitPlayground.leftButton()||button1==0)) {  //enter clock heart beat
      homescreen = 8;
      delay(500);
      button1 = digitalRead(button1pin);
      button2 = digitalRead(button2pin);
    }
   }
  if (homescreen == 2) {  // game screen
    // Head (solid white circle, center at 120,50; radius = 7)
   OLED.fillCircle(100, 50, 7, WHITE);
   OLED.setCursor(70, 36);
   OLED.print("runner ");
   // Eyes (black-filled circles slightly offset from the center)
   OLED.fillCircle(99, 49, 2, BLACK);
   OLED.fillCircle(104, 49, 2, BLACK);

   // Eye highlights (single white pixels)
   OLED.drawPixel(100, 49, WHITE);
   OLED.drawPixel(105, 49, WHITE);

   // Feet (black-filled circles with white outlines)
   OLED.fillCircle(100 - 7, 50 + 4, 3, BLACK);
   OLED.drawCircle(100 - 7, 50 + 4, 2, WHITE);

   OLED.fillCircle(100 - 10, 50, 3, BLACK);
   OLED.drawCircle(100 - 10, 50, 2, WHITE);


    //drawing highscore
    OLED.setCursor(5, 40);
    OLED.print("highscore:");
    OLED.setCursor(5, 50);
    OLED.print(highscore);
    OLED.drawLine(64, 0, 64, 64, WHITE);
    OLED.drawLine(0, 32, 128, 32, WHITE);
    OLED.setTextSize(1);
    OLED.setTextColor(WHITE);
    OLED.setCursor(5, 5);
    OLED.print("Solo Pong");
    OLED.fillRect(30, 15, 3, 10, WHITE);
    OLED.fillRect(70, 15, 3, 10, WHITE);
    OLED.fillRect(80, 15, 3, 10, WHITE);
    OLED.setTextSize(1);
    OLED.setTextColor(WHITE);
    OLED.setCursor(70, 5);
    OLED.print("Duo Pong");
    if ((CircuitPlayground.rightButton()||button2==0)) {  //cycle through homescreen
      homesection = (homesection + 1) % 4;
      delay(200);
    }
    if (homesection == 0) {
      OLED.drawRect(3, 3, 58, 25, WHITE);
    }
    if (homesection == 1) {
      OLED.drawRect(67, 3, 58, 25, WHITE);
    }
    if (homesection == 2) {
      OLED.drawRect(3, 36, 58, 25, WHITE);
    }
    if (homesection == 3) {
      OLED.drawRect(67, 36, 55, 25, WHITE);
    }
    if (homesection == 1 && (CircuitPlayground.leftButton()||button1==0)) {
      homescreen = 3;
      milsec = millis();
    }
    if (homesection == 0 && (CircuitPlayground.leftButton()||button1==0)) {
      homescreen = 1;
      milsec = millis();
    }
    if (homesection == 3 && (CircuitPlayground.leftButton()||button1==0)) {
      homescreen = 10;
      milsec = millis();
    }
    OLED.display();
    delay(10);
    OLED.clearDisplay();
  }
  if (homescreen == 1) {  //start of PONG solo
    OLED.setCursor(100, 2);
    score=millis();
    OLED.print( (score - milsec) / 10);

    if (balldirect == 1) {

      bx = bx - 3;
    }
    if (lives == 0) {
      OLED.setCursor(30, 20);
      OLED.print("YOU LOST");
      score = millis();
      if (((score - milsec) / 10) >= highscore) {
        highscore = (score - milsec) / 10;
        OLED.setCursor(30, 30);
        OLED.print("NEW HIGH SCORE");
      }
      OLED.setCursor(30, 40);
      OLED.print((score - milsec) / 10);
      OLED.display();
      delay(4000);  //tell when exit screen
      OLED.clearDisplay();
      lives = 3;
      homescreen = 0;
    }
    if (bx <= (2 - speed)) {  //you lost function
      delay(100);
      OLED.setCursor(30, 30);
      OLED.print("-one life");
      OLED.display();
      delay(1500);  //tell when exit screen
      OLED.clearDisplay();
      delay(300);
      bx = 60;
      by = 30;
      speed = 2;
      balldirect = 1;
      lives = lives - 1;
    }
    OLED.fillRect(2, ryl, 3, 15, WHITE);
    if ((balldirect == 2) && (by <= 0)) {  //tell if ball is moving right and hits top screen
      (balldirect = 3);
    }
    if ((balldirect == 3) && (by >= 62)) {  //tell if ball is moving right and hits bottom screen
      (balldirect = 2);
      speed=speed+1;
    }
    if (bx < 7 && ryl < by && by <= ryl + 7) {  //tell when hit top of the left paddle
      balldirect = 2;
    }
    if (bx < 7 && by > ryl + 7 && by < ryl + 15) {  //tell when hit bottom of the left paddle
      balldirect = 3;
    }
    if (bx >= 128 && balldirect == 3) {  //when hit back
      balldirect = 4;
      speed = speed + 1;
    }
    if (balldirect == 4 && by > 64) {  //tell when hits bottom
      balldirect = 5;
    }
    if (balldirect == 2 && bx > 128) {  //when hit back
      balldirect = 5;
      speed = speed + 1;
    }
    if (balldirect == 5 && by < 0) {
      balldirect = 4;
      speed=speed+1;
    }
    if (balldirect == 2) {  //make the ball move left up
      bx = bx + speed;
      by = by - 1;
    }
    if (balldirect == 3) {  //mive opposite of top wall if moving
      bx = bx + speed;
      by = by + 1;
    }
    if (balldirect == 4) {  //bouce other way
      bx = bx - speed;
      by = by + 1;
    }
    if (balldirect == 5) {  //bounce left up
      bx = bx - speed;
      by = by - 1;
    }
    if ((CircuitPlayground.leftButton()||button1==0) && ryl > 0) {
      ryl = ryl - 3;
    }
    if ((CircuitPlayground.rightButton()||button2==0) && ryl < 52) {
      ryl = ryl + 3;
    }
    if (lives >= 1) {
      OLED.drawRect(3, 3, 3, 5, WHITE);
    }
    if (lives >= 2) {
      OLED.drawRect(9, 3, 3, 5, WHITE);
    }
    if (lives >= 3) {
      OLED.drawRect(15, 3, 3, 5, WHITE);
    }
    OLED.fillCircle(bx, by, 2, WHITE);
    Serial.print("ball direct: ");
    Serial.print(balldirect);
    Serial.print(" | by: ");
    Serial.println(by);
    Serial.print(" | ryl: ");
    Serial.println(ryl);
    Serial.print(" CircuitPlayground.leftButton: ");
    Serial.println((CircuitPlayground.leftButton()||button1==0));
    Serial.print(" CircuitPlayground.rightButton: ");
    Serial.println((CircuitPlayground.rightButton()||button2==0));
    OLED.display();
    delay(50);
    OLED.clearDisplay();
  }
  if (homescreen == 3) {  //doubles pong code
    if (balldirect == 1) {

      bx = bx - 3;
    }
    if (lives == 0) {
      OLED.setCursor(30, 20);
      OLED.print("PLAYER 2 WINS");
      OLED.display();
      delay(4000);  //tell when exit screen
      OLED.clearDisplay();
      lives = 3;
      lives2 = 3;
      homescreen = 0;
    }
    if (lives2 == 0) {
      OLED.setCursor(30, 20);
      OLED.print("PLAYER 1 WINS");
      OLED.display();
      delay(4000);  //tell when exit screen
      OLED.clearDisplay();
      lives2 = 3;
      lives = 3;
      homescreen = 0;
      speed=2;
    }

    OLED.fillRect(2, ryl, 3, 15, WHITE);
    OLED.fillRect(122, byl, 3, 15, WHITE);
    if ((balldirect == 2) && (by <= 0)) {  //tell if ball is moving right and hits top screen
      (balldirect = 3);
      speed=speed+1;
    }
    if ((balldirect == 3) && (by >= 62)) {  //tell if ball is moving right and hits bottom screen
      (balldirect = 2);
      speed=speed+1;
    }
    if (bx < 9 && ryl < by && by <= ryl + 7) {  //tell when hit top of the left paddle    --PADDLES--
      balldirect = 2;
      speedball = 0;
    }
    if (bx < 9 && by > ryl + 7 && by < ryl + 15) {  //tell when hit bottom of the left paddle
      balldirect = 3;
      speedball = 0;
    }
    if (bx > 119 && byl < by && by <= byl + 7) {  //tell when hit top of the right paddle
      balldirect = 5;
      speedball = 0;
    }
    if (bx > 119 && by > byl + 7 && by < byl + 15) {  //tell when hit bottom of the right paddle
      balldirect = 4;
      speedball = 0;
    }
    if (balldirect == 4 && by > 64) {  //tell when hits bottom while going left
      balldirect = 5;
      speed=speed+1;
    }
    if (balldirect == 5 && by < 0) {  //tell when hits bottom while going left
      balldirect = 4;
      speed=speed+1;
    }
    if (bx < 9 && by > ryl + 6 && by < ryl + 10) {  //SPEEDBALL left
      speedball = 4;
      OLED.setCursor(30, 20);
      OLED.setTextSize(1);
      OLED.print("speedball");
      OLED.display();
      delay(50);
    }
    if (bx > 119 && byl + 6 < by && by <= byl + 10) {  //SPEEDBALL right
      speedball = 4;
      OLED.setCursor(70, 50);
      OLED.setTextSize(1);
      OLED.print("speedball");
      OLED.display();
      delay(100);
    }
    if (bx > 128) {  //when hit back right, loose life
      delay(100);
      OLED.setCursor(30, 30);
      OLED.print("-one life");
      OLED.display();
      delay(1500);  //tell when exit screen
      OLED.clearDisplay();
      delay(300);
      bx = 60;
      by = 30;
      speed = 2;
      balldirect = 1;
      lives2 = lives2 - 1;
    }
    if (bx <= (2 - speed)) {  //you lost function
      delay(100);
      OLED.setCursor(30, 30);
      OLED.print("-one life");
      OLED.display();
      delay(1500);  //tell when exit screen
      OLED.clearDisplay();
      delay(300);
      bx = 60;
      by = 30;
      speed = 2;
      balldirect = 1;
      lives = lives - 1;
    }
    if (balldirect == 2) {  //make the ball move left up
      bx = bx + speed + speedball;
      by = (by - 1) - speedball;
    }
    if (balldirect == 3) {  //mive opposite of top wall if moving
      bx = bx + speed + speedball;
      by = by + 1 + speedball;
    }
    if (balldirect == 4) {  //bouce other way
      bx = (bx - speed) - speedball;
      by = by + 1 + speedball;
    }
    if (balldirect == 5) {  //bounce left up
      bx = (bx - speed) - speedball;
      by = (by - 1) - speedball;
    }
    if ((CircuitPlayground.rightButton()||button1==0) && ryl > 1) {  //make left bumper move
      ryl = ryl - 3;
    } else if (ryl <= 56) {
      ryl = ryl + 3;
    }
    if ((CircuitPlayground.leftButton()||button2==0) && byl > 1) {  //make right bumper move
      byl = byl - 3;
    } else if (byl <= 56) {
      byl = byl + 2;
    }
    OLED.setCursor(6, 55);
    OLED.print("P1");
    OLED.setCursor(110, 55);
    OLED.print("P2");
    if (lives >= 1) {
      OLED.drawRect(3, 3, 3, 5, WHITE);
    }
    if (lives >= 2) {
      OLED.drawRect(9, 3, 3, 5, WHITE);
    }
    if (lives >= 3) {
      OLED.drawRect(15, 3, 3, 5, WHITE);
    }
    if (lives2 >= 1) {
      OLED.drawRect(124, 3, 3, 5, WHITE);
    }
    if (lives2 >= 2) {
      OLED.drawRect(119, 3, 3, 5, WHITE);
    }
    if (lives2 >= 3) {
      OLED.drawRect(114, 3, 3, 5, WHITE);
    }
    OLED.fillCircle(bx, by, 2, WHITE);
    Serial.print("ball direct: ");
    Serial.print(balldirect);
    Serial.print("byl: ");
    Serial.print(byl);
    Serial.print(" | by: ");
    Serial.println(by);
    Serial.print(" | ryl: ");
    Serial.println(ryl);
    Serial.print(" CircuitPlayground.leftButton: ");
    Serial.println((CircuitPlayground.leftButton()||button1==0));
    Serial.print(" CircuitPlayground.rightButton: ");
    Serial.println((CircuitPlayground.rightButton()||button2==0));
    OLED.display();
    delay(50);
    OLED.clearDisplay();
  }
  if (homescreen == 4) {                    //clock cycle homescreen
    if ((CircuitPlayground.rightButton()||button2==0)) {  //cycle through homescreen
      homesection = (homesection + 1) % 2;
      delay(300);
      button1 = digitalRead(button1pin);
   button2 = digitalRead(button2pin);
    }
    if (homesection == 0) {
      OLED.drawRect(3, 3, 58, 55, WHITE);
    }
    if (homesection == 1) {
      OLED.drawRect(67, 3, 58, 55, WHITE);
    }
    if (homesection == 0 && (CircuitPlayground.leftButton()||button1==0)) {
      homescreen = 5;
      delay(200);
      prev = millis();
      button1 = digitalRead(button1pin);
      button2 = digitalRead(button2pin);
    }
    if (homesection == 1 && (CircuitPlayground.leftButton()||button1==0)) {
      homescreen = 6;
      timeSeconds = 0;
      delay(200);
      timervariable = 0;
      prev = millis();
      button1 = digitalRead(button1pin);
      button2 = digitalRead(button2pin);
    }
    OLED.drawLine(64, 0, 64, 64, WHITE);
    OLED.setCursor(6, 20);
    OLED.print("Stopwatch");
    OLED.setCursor(74, 20);
    OLED.print("Timer");
    OLED.display();
    OLED.clearDisplay();
    OLED.clearDisplay();
  }
  if (homescreen == 5) {  //stopwatch code
    unsigned long timeMillis, timeSeconds;
    timeMillis = millis();                     //  Read the system clock, value in milliseconds
    timeSeconds = (timeMillis - prev) / 1000;  //  Convert milliseconds to seconds
    if (timeSeconds > 59) {
      minutes += 1;
      prev = millis();
      timeSeconds = 0;
    }
    if (minutes > 59) {
      hours += 1;
      minutes = 0;
    }
    if (hours > 23) {
      hours = 0;
    }
    OLED.setCursor(20, 20);
    if (hours < 10) {
      OLED.print("0");
    }
    OLED.print(hours);
    OLED.print(":");
    if (minutes < 10) {
      OLED.print("0");
    }
    OLED.print(minutes);
    OLED.print(":");
    if (timeSeconds < 10) {
      OLED.print("0");
    }
    OLED.print(timeSeconds);
    OLED.display();
    delay(50);
    OLED.clearDisplay();
  }
  if (homescreen == 6) {    //timer code
   button1 = digitalRead(button1pin);
   button2 = digitalRead(button2pin);
    timeMillis = millis();  //all this code does is make it so time is kept correctly
    if (timeSeconds > 59) {
      minutes = minutes + 1;
      prev = millis();
      timeSeconds < 0;
    }
    if (minutes > 21) {
      minutes = 0;
    }
    if (timeSeconds < 0) {
      minutes = minutes - 1;
      prev = millis();
      timeSeconds = 59;
    }
    if (minutes > 60) {
      minutes = 0;
    }
    if ((CircuitPlayground.rightButton()||button2==0)) {  //set timer
      minutes = minutes + 1;
      delay(50);
    }
    OLED.setCursor(20, 20);  //print timer
                             // OLED.print("ALARM:");
    if (minutes < 10) {
      OLED.print("0");
    }
    OLED.print(minutes);
    OLED.print(":");
    if (timeSeconds < 10) {
      OLED.print("0");
    }
    if ((CircuitPlayground.leftButton()||button1==0)) {
      timervariable = (timervariable + 1) % 2;
      OLED.setCursor(40, 25);
      OLED.setTextSize(1);
      noTone(speakerPin);
    }
    
    if (timervariable == 1) {
      if (1000 < (timeMillis % 1050)) {
        timeSeconds = timeSeconds - 1;
      }
      if (minutes == 0 && timeSeconds == 0) {
        timervariable = 2;
      }
    }
    if (timervariable == 2) {  //alarm go off
      OLED.setTextSize(2);
      tone(speakerPin, 300);
      OLED.print("BEEP");
      OLED.display();
      delay(500);
    }
    OLED.print(timeSeconds);
    OLED.display();
    delay(10);
    OLED.clearDisplay();
    Serial.print("timervariable:");
    Serial.print(timervariable);
    noTone(speakerPin);
  }
  if (homescreen == 7) {  //etcha sketch in progress
    OLED.fillCircle(drawx, drawy, 2, WHITE);
    if (CircuitPlayground.slideSwitch()) {
      if ((CircuitPlayground.leftButton()||button1==0)) {
        drawx = drawx + 1;
      }
      if ((CircuitPlayground.rightButton()||button2==0)) {
        drawy = drawy + 1;
      }
    } else {
      if ((CircuitPlayground.leftButton()||button1==0)) {
        drawx = drawx - 1;
      }
      if ((CircuitPlayground.rightButton()||button2==0)) {
        drawy = drawy - 1;
      }
    }
    OLED.display();
    delay(100);
  }
  if (homescreen == 8) {  //get temperature
    Serial.print(CircuitPlayground.temperatureF());
    OLED.setCursor(0, 20);
    OLED.print(CircuitPlayground.temperatureF()-12);
    OLED.print("degrees F");
    OLED.display();
    delay(1000);
    OLED.clearDisplay();
  }
  if (homescreen == 9) {  //get light colors
                          //erm, not quite sure yet
  }
  if (homescreen == 10) {  //runner game
    //body (display)
      if (jump >= 0) {
      OLED.fillCircle(runx, runy, 7, WHITE);
      OLED.fillCircle(runx - 1, runy - 1, 2, BLACK);
      OLED.fillCircle(runx + 4, runy - 1, 2, BLACK);
      OLED.drawPixel(runx, runy - 1, WHITE);
      OLED.drawPixel(runx + 5, runy - 1, WHITE);
     }
     if (jump <= -1) {
      OLED.fillRoundRect(runx - 6, runy + 2, 14, 7, 2, WHITE);
      OLED.drawLine(runx + 1, runy + 3, runx + 6, runy + 3, BLACK);
      OLED.drawLine(runx + 1, runy + 4, runx + 6, runy + 4, BLACK);
      OLED.drawLine(runx + 1, runy + 5, runx + 6, runy + 5, BLACK);
      OLED.drawPixel(runx + 5, runy + 4, WHITE);
     }
     //feet
     OLED.fillCircle((runx + feetRx) - 7, (runy + feetRy) + 4, 3, BLACK);
     OLED.drawCircle((runx + feetRx) - 7, (runy + feetRy) + 4, 2, WHITE);
     OLED.fillCircle((runx + feetLx) - 10, runy + feetLy, 3, BLACK);
     OLED.drawCircle((runx + feetLx) - 10, runy + feetLy, 2, WHITE);
    //crouch
      if ((CircuitPlayground.rightButton()||button2==0)) {
      jump = -3;
      feetLy = 8;
      feetLx = 9;
      feetRy = 4;
      feetRx = 8;
      feetL = 0;
      feetR = 10;
      if (runy < 50) {
        runy = runy + 8;
      }
      if (runy >= 50) {
        runy = 50;
      }
     } else if (jump == -3) {
      jump = -1;
      if (runy < 50) {
        runy = runy + 8;
      }
     } else if (jump == -1) {
      if (runy < 50) {
        runy = runy + 8;
      }
      if (runy >= 50) {
        runy = 50;
        jump = 0;
      }
      feetLy = 8;
      feetLx = 9;
      feetRy = 4;
      feetRx = 8;
      feetL = 0;
      feetR = 10;
    }

   //jumping
    if ((CircuitPlayground.leftButton()||button1==0) && jump == 0) {
      jump = 1;
      feetRx = feetRx - 14;
      feetLx = feetLx + 14;
    }
    if (jump == 1) {
      runy = runy - 3;
    }
    if (jump == 1 && runy < 27) {
      jump = 2;
    }
    if (jump == 2) {
      runy = runy - 1;
    }
    if (jump == 2 && runy < 10) {
      jump = 3;
    }
    if (jump == 3) {
      runy = runy + 4;
    }
    if (jump == 3 && runy > 50) {
      runy = 50;
      jump = 0;
      feetRx = feetRx + 14;
      feetLx = feetLx - 14;
    }

    if (jump <= 0) {
   //walking animation
      delay(1);
      Serial.println("feetL:");
      Serial.print(feetL);
      feetR = (feetR + 1) % 20;
      if (feetR == 0 || feetR == 1 || feetR == 2) {
        feetRx = feetRx + 1;
      }
      if (feetR == 3) {
        feetRx = feetRx + 1;
        feetRy = feetRy - 1;  //bob body
      }
      if (feetR == 4) {
        feetRx = feetRx + 1;
        feetRy = feetRy - 1;
        //runy=runy-1;
      }
      if (feetR == 5) {
        feetRy = feetRy - 1;
        //runy=runy-1;
      }
      if (feetR == 6) {
        feetRy = feetRy + 1;
      }
      if (feetR == 7) {
        feetRx = feetRx - 1;
        feetRy = feetRy + 1;
        // runy=runy+1;
      }
      if (feetR == 8) {
        feetRx = feetRx - 1;
        feetRy = feetRy + 1;
        // runy=runy+1;
      }
      if (feetR == 9) {
        feetRx = feetRx - 1;
      }
      if (feetR == 10) {
        feetRx = feetRx - 1;
      }
      if (feetR == 11) {
        feetRx = feetRx - 1;
      }
      if (feetR == 12) {
        feetRx = feetRx - 1;
      }
      if (feetR == 13) {
        feetRx = feetRx - 1;
        feetRy = feetRy - 1;
      }
      if (feetR == 14) {
        feetRx = feetRx - 1;
        feetRy = feetRy - 1;
      }
      if (feetR == 15) {
        feetRy = feetRy - 1;
      }
      if (feetR == 16) {
        feetRy = feetRy + 1;
      }
      if (feetR == 17) {
        feetRx = feetRx + 1;
        feetRy = feetRy + 1;
      }
      if (feetR == 18) {
        feetRx = feetRx + 1;
        feetRy = feetRy + 1;
      }
      if (feetR == 19) {
        feetRx = feetRx + 1;
      }
      feetL = (feetL + 1) % 20;
      if (feetL == 0 || feetL == 1 || feetL == 2) {
        feetLx = feetLx + 1;
      }
      if (feetL == 3) {
        feetLx = feetLx + 1;
        feetLy = feetLy - 1;  //bob body
      }
      if (feetL == 4) {
        feetLx = feetLx + 1;
        feetLy = feetLy - 1;
        //runy=runy-1;
      }
      if (feetL == 5) {
        feetLy = feetLy - 1;
        //runy=runy-1;
      }
      if (feetL == 6) {
        feetLy = feetLy + 1;
      }
      if (feetL == 7) {
        feetLx = feetLx - 1;
        feetLy = feetLy + 1;
        // runy=runy+1;
      }
      if (feetL == 8) {
        feetLx = feetLx - 1;
        feetLy = feetLy + 1;
        // runy=runy+1;
      }
      if (feetL == 9) {
        feetLx = feetLx - 1;
      }
      if (feetL == 10) {
        feetLx = feetLx - 1;
      }
      if (feetL == 11) {
        feetLx = feetLx - 1;
      }
      if (feetL == 12) {
        feetLx = feetLx - 1;
      }
      if (feetL == 13) {
        feetLx = feetLx - 1;
        feetLy = feetLy - 1;
      }
      if (feetL == 14) {
        feetLx = feetLx - 1;
        feetLy = feetLy - 1;
      }
      if (feetL == 15) {
        feetLy = feetLy - 1;
      }
      if (feetL == 16) {
        feetLy = feetLy + 1;
      }
      if (feetL == 17) {
        feetLx = feetLx + 1;
        feetLy = feetLy + 1;
      }
      if (feetL == 18) {
        feetLx = feetLx + 1;
        feetLy = feetLy + 1;
      }
      if (feetL == 19) {
        feetLx = feetLx + 1;
      }
    }
   //hitbox
    obs = obs - 3;
    trix = trix - 5;
    if (trix < 0) {
      trix = rand() % 102 + 128;
      triy = rand() % 40 + 10;  //RANDOMIZE 128-230
    }
    if (obs < 0) {
      obs = rand() % 102 + 128;  //RANDOMIZE 128-230
    }
    OLED.fillTriangle(trix + 4, triy + 2, trix - 4, triy, trix + 4, triy - 2, WHITE);
    OLED.fillRect(obs, obsy, 4, 21, WHITE);
    OLED.fillTriangle(obs, obsy, obs + 2, obsy, obs, obsy + 20, BLACK);
    if ((triy - 4 <= runy) && triy + 4 > runy && (trix + 10 > runx && trix - 8 < runx)) {  //hitbox of the object(triy-2<=runy)&&triy+2>runy4&&
      death = 1;
      delay(400);
    }
    if ((obsy <= runy + 4) && (obs < runx + 4 && obs > runx - 4)) {  //hitbox of the object
      death = 1;
      delay(400);
    }

    if (death == 1) {
      OLED.setCursor(0, 0);
    score = millis();
    OLED.setTextSize(2);
    OLED.print(((score - milsec) / 10));
    OLED.setCursor(0, 30);
      OLED.print(" YOU DIED");
      OLED.display();
      delay(2000);
      homescreen = 0;
      death = 0;
      obs = 200;
      trix = 200;
      if (((score - milsec) / 10) >= highscore) {
      highscore = (score - milsec) / 10;
      OLED.setCursor(40, 40);
      OLED.print("new highscore!");
    }
    }
    OLED.setCursor(0, 0);
    score = millis();
    OLED.setTextSize(1);
    OLED.print(((score - milsec) / 10));
    if (((score - milsec) / 10) >= highscore) {
      highscore = (score - milsec) / 10;
    }
    OLED.drawLine(0, 61, 128, 60, WHITE);
    Serial.print("jump:");
    Serial.print(jump);
    OLED.display();
    delay(10);
    OLED.clearDisplay();
  }
}




