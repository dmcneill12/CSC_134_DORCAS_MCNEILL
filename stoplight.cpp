//@Author: Dorcas McNeill
//@Date: 7/30/2025
//@Purpose: modify Mr. Talberts' stoplight code

int sensor = 0;
unsigned long tempHoldMillis = 0;
   

void setup()
{

  pinMode(A0, INPUT);
  pinMode(8, OUTPUT);
  pinMode(7, OUTPUT);
  pinMode(13, OUTPUT);
  Serial.begin(9600);//initialize 
}



void loop(){
 //read the analog pin
 sensor = analogRead(A0);

 unsigned long currentMillis = millis();
 
  //check sensor
  if(sensor > 50){//Vehicle is detected and waits 500m after
    delay(500);
   
    if(tempHoldMillis == 0){
      tempHoldMillis = millis();
      digitalWrite(8,LOW);// red light cut off
      digitalWrite(7,HIGH);//turns on green light
    }
  
    //sees if 60 seconds passed
    if((tempHoldMillis - currentMillis) >= 60000){
      digitalWrite(7,LOW);
      digitalWrite(13,HIGH);
      delay(10000);//waits 10s
      digitalWrite(13,LOW);//turns off yellow
      digitalWrite(8,HIGH);//turns on red
      tempHoldMillis = 0;//reset 
      delay(1000);//wait 
    }

  }
  else{
    //make sure only the red light is on since the sensor  
    //is NOT greater than zero
    digitalWrite(7,LOW);
    digitalWrite(13,LOW);
    digitalWrite(8,HIGH); 
    tempHoldMillis=0;
  }
}
