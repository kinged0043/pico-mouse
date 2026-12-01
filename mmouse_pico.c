#include <stdio.h>
#include "pico/stdlib.h"
#include "pico/multicore.h"
#include "hardware/pwm.h"
#include "hardware/spi.h"

#define spi_baud_rate 400000// define whatever baudrate the spi will require


int main()
{   
    spi_init(spi0, spi_baud_rate);
    
    stdio_init_all();

    while (true) {
      
    }
}
