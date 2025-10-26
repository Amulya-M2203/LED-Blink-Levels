typedef struct GPIOB
{
 uint8_t pinb;
 uint8_t ddrb;
 uint8_t portb; 
} ;
  GPIOB *gpiob = (volatile GPIOB *)0x23;
  void setup() {
    gpiob -> ddrb |= (1<<5) ;
    
}
   
void loop() {
  gpiob -> portb |=(1<<5);
  delay(1000);
  gpiob -> portb &= ~(1<<5);
  delay(1000);
}
   
