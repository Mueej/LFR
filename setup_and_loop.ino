void setup(){
  Serial.begin(115200);

  // Initialize Preferences and load previous values
  prefs.begin("pid-values", false);
  speed = prefs.getFloat("speed", 255); // default to 255
  side = prefs.getChar("flag", 'r');    // default to 'r'
  prefs.end();

  pinMode(S0, OUTPUT);
  pinMode(S1, OUTPUT);
  pinMode(S2, OUTPUT);
    
  pinMode(led, OUTPUT);
  pinMode(sw, INPUT);

  pinMode(left_motor_forward, OUTPUT);
  pinMode(left_motor_backward, OUTPUT);

  pinMode(left_motor_speed, OUTPUT);
  pinMode(right_motor_forward, OUTPUT);
  pinMode(right_motor_backward, OUTPUT);
  pinMode(right_motor_speed, OUTPUT);
  delay(2000);
  motor(255, 255);
  delay(2000);
  motor(0, 0);

  for(int i=0;i<16;i++){
    mid[i] = 1000;
  }
  mid[15]=2000;
  mid[0]=2000;
  kp=0.125*speed;
}

void loop() {
  int r = button_read();
  if(r==1) PID();
  else if(r==2) sensor_printing();
  else if(r==3) error_printing();
  else if(r==4) analog_printing();
  else if(r==5) cal();

}
