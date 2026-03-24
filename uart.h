#ifndef SCI_H
#define SCI_H
#include <stdint.h>

#define RX_PIN					TRISC7
#define TX_PIN					TRISC6

void init_uart(void);
void putcharr(unsigned char byte);
int putsr(const char *s);
unsigned char getchr(void);
unsigned char getch_with_timeout(unsigned short max_time);
unsigned char getcher(void);

#endif
