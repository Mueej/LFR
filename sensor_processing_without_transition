void reading(){
  work();
  sum = 0;

  for(int i = 0;i<16;i++){
    (s[i]<mid[i]) ? k[i]=0 : k[i]=1;
    sum+=k[i];
  }
  
  if(k[1]==1 && k[14]==0) flag = 'l';
  else if(k[1]==0 && k[14]==1) flag = 'r'; 

  error_calculation();
}
