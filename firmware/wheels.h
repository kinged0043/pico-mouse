#ifndef WHEELS_H
#define WHEELS_H

#include "hardware/pwm.h"

#define left_fwd 0
#define left_rev 1
#define right_fwd 2
#define right_rev 3
#define pwm_wrap 6249


void set_motor(uint fwd_pin, uint rev_pin, int speed){
	if (speed > 0){
		pwm_set_gpio_level(fwd_pin, (uint16_t)speed);
		pwm_set_gpio_level(rev_pin, 0);
	} else if (speed < 0)
	{
		pwm_set_gpio_level(rev_pin, (uint16_t)(-speed));
		pwm_set_gpio_level(fwd_pin, 0);
	} else {
		pwm_set_gpio_level(fwd_pin, 0);
		pwm_set_gpio_level(rev_pin, 0);
	}
}

void move_forward(uint16_t speed){
	set_motor(left_fwd, left_rev, speed);
	set_motor(right_fwd, right_rev, speed);
}

void turn_left(uint16_t speed){
	set_motor(left_fwd, left_rev, -speed);
	set_motor(right_rev, right_rev, speed);
}

void turn_right(uint16_t speed){
	set_motor(left_fwd, left_rev, speed);
	set_motor(right_rev, right_rev, -speed);
}

void stop_motor(uint16_t speed){ 
	set_motor(left_fwd, left_rev, 0);
	set_motor(right_fwd, right_rev, 0);
}

#endif