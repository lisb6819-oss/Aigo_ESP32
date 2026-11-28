#ifndef KEY_H
#define KEY_H

#include "stdint.h"

#define BOOT 4

void key_init(void);
uint8_t key_scan(void);


#endif // KEY_H