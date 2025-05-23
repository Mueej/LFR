void reading(){
  work();
  sum = 0;
  if(state == 1 && temp_sum == 0) {
    int m=millis();
    while(temp_sum==0) {
      work();
      Serial.println(millis()-m);
      if(millis()-m>transition_time) {
        state = 0;
        break;
      }
    }  
  }
  else if(state == 0 && temp_sum==2) {
    int m=millis();
    while(temp_sum==2) {
      work();
      Serial.println(millis()-m);
      if(millis()-m>transition_time) {
        state = 1;
        break;
      }
    } 
  }
  digitalWrite(led, state);
  if(state == 0) {
    for(int i=0;i<16;i++){
      (s[i]<mid[i]) ? k[i]=0 : k[i]=1;
      sum+=k[i];
    }
  } else {
    for(int i=0;i<16;i++){
      (s[i]>mid[i]) ? k[i]=0 : k[i]=1;
      sum+=k[i];
    }
  } 
  if(k[1]==1 && k[14]==0) flag = 'l';
  else if(k[1]==0 && k[14]==1) flag = 'r'; 

  error_calculation();

}
