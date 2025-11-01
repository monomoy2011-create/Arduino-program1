// written by MONOMOY DHAR 
int count1 = 0;
int count2 = 0;
int count3 = 0;
int count4 = 0;

void setup() {

  pinMode(A0, INPUT_PULLUP);
  pinMode(A1, INPUT_PULLUP);
  pinMode(A2, INPUT_PULLUP);
  pinMode(A3, INPUT_PULLUP);
  pinMode(A4, INPUT_PULLUP);  

  pinMode(0, OUTPUT);   // LED1
  pinMode(1, OUTPUT);   // LED2
  pinMode(2, OUTPUT);   // LED3
  pinMode(3, OUTPUT);   // LED4
  pinMode(8, OUTPUT);   // Buzzer
}

void loop() {

  int a = digitalRead(A0);
  int b = digitalRead(A1);
  int c = digitalRead(A2);
  int d = digitalRead(A3);

  
  if (a == 0) {
    count1 = count1 + 1;
    digitalWrite(8, HIGH);  // buzzer beep
    delay(150);
    digitalWrite(8, LOW);
    delay(200); // debounce delay
  }

    if (b == 0) {
    count2 = count2 + 1;
    digitalWrite(8, HIGH);
    delay(150);
    digitalWrite(8, LOW);
    delay(200);
  }

    if (c == 0) {
    count3 = count3 + 1;
    digitalWrite(8, HIGH);
    delay(150);
    digitalWrite(8, LOW);
    delay(200);
  }

  
  if (d == 0) {
    count4 = count4 + 1;
    digitalWrite(8, HIGH);
    delay(150);
    digitalWrite(8, LOW);
    delay(200);
  }

  
  if (count1 == 1) {
    digitalWrite(0, HIGH);
  } else if (count1 == 2) {
    digitalWrite(0, LOW);
    count1 = 0;
  }

  if (count2 == 1) {
    digitalWrite(1, HIGH);
  } else if (count2 == 2) {
    digitalWrite(1, LOW);
    count2 = 0;
  }

  if (count3 == 1) {
    digitalWrite(2, HIGH);
  } else if (count3 == 2) {
    digitalWrite(2, LOW);
    count3 = 0;
  }

  if (count4 == 1) {
    digitalWrite(3, HIGH);
  } else if (count4 == 2) {
    digitalWrite(3, LOW);
    count4 = 0;
  }

}
