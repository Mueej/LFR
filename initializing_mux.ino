void write(int channel) {
    digitalWrite(S0, channel & 0x01);
    digitalWrite(S1, (channel >> 1) & 0x01);
    digitalWrite(S2, (channel >> 2) & 0x01);

    delayMicroseconds(300);
}

void work(){
  write(0);
  s[1] = analogRead(sg2);
  s[10] = analogRead(sg1);
  write(1);
  s[7] = analogRead(sg2);
  s[12] = analogRead(sg1);
  write(2);
  s[3] = analogRead(sg2);
  s[8] = analogRead(sg1);
  write(3);
  s[6] = analogRead(sg2);
  s[13] = analogRead(sg1);
  write(4);
  s[2] = analogRead(sg2);
  s[9] = analogRead(sg1);
  write(5);
  s[4] = analogRead(sg2);
  s[15] = analogRead(sg1);
  write(6);
  s[0] = analogRead(sg2);
  s[11] = analogRead(sg1);
  write(7);
  s[5] = analogRead(sg2);
  s[14] = analogRead(sg1);

  //uncomment the below lines if there is transition
  //(s[5] < mid[5]) ? k[5]=0: k[5]=1;
  //(s[10] < mid[10]) ? k[10]=0: k[10]=1;
  //temp_sum = k[5] + k[10];
}
