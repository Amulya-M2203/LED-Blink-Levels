uint8_t *my_PORTB = (volatile uint8_t *)0x25;
void setup() {
  uint8_t *my_DDRB = (volatile uint8_t *)0x24;
  *my_DDRB |= (1<<5);
}

void loop() {
   *my_PORTB |= (1<<5);
   delay(1000);
   *my_PORTB &= ~(1<<5);
   delay(1000);
   

}
