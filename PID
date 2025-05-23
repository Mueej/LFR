void PID(){
  reading();
a:while(sum == 16) reading();
  while(1){
    serial_check();
    reading();
    if(sum == 16 ){
      int m = millis();
      while(sum == 16){
        reading();
        if((millis()-m)>30){
          motor(0, 0);
          while(sum == 16) reading();
          goto a;
        }
      }
    }
    if(sum == 0 && flag !='s'){
      digitalWrite(led, 1);
      (flag == 'r') ? error=8 : error = -8;
      run();
      while (sum == 0) {
        reading();
        Serial.print("Turning ");
        (flag == 'r') ? Serial.println("Right "):Serial.println("Left ");
      }
      digitalWrite(led, 0);
    }
    else {
      run();
    }
  }
}

void run(){
  p = error;
  d = previous_error;
  i = i + error;

  previous_error = error;
  adj = (p*kp) + (i*ki) + (d*kd);
  motor(speed + adj, speed - adj);
}

/*
  while using transition code, sum can never be zero. So while launching change the sum value of 0. Also the stopping at the black box doesnt work;
*/
