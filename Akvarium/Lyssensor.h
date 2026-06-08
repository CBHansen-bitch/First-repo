class Light{
  private: 
  
  int _LDR;
  int _LED; 
  float _sum; 
  int _antalMaalinger;
  public:

  
  float getmean(); // beregning af gennemsnit 
  void initPins(); // opsætning af pins
  void readSample(); // din logik med maalinger og LED-styring
  float getUnitConvertor(); //omskrivning til brugebar værdier  


  Light(int _LDR,int _LED, int _antalMaalinger);

  
};

