#include "hardware/pwm.h"
#include "pico/stdlib.h"
#include "firmware/wheels.h"

int main(){
	stdio_init_all();

	gpio_set_function(left_fwd, GPIO_FUNC_PWM);
	gpio_set_function(left_rev, GPIO_FUNC_PWM);
	gpio_set_function(right_fwd, GPIO_FUNC_PWM);
	gpio_set_function(right_rev, GPIO_FUNC_PWM);
	
	uint slice_left = pwm_gpio_to_slice_num(left_fwd);
	uint slice_right = pwm_gpio_to_slice_num(right_fwd);

	pwm_config cfg = pwm_get_default_config();
	pwm_config_set_clkdiv(&cfg, 1.0f);
	pwm_set_wrap(&cfg, pwm_wrap);

	pwm_init(slice_left, &cfg, false);
	pwm_init(slice_right, &cfg, false);

	pwm_set_mask_enabled((1u << slice_left) | (1u << slice_right));
	while(true){
		move_forward(16);
		stop_motor(16);
		turn_left(8);
		stop_motor(8);
		turn_right(8);
		stop_motor(8);
	}
}

/**
	TODO: implement code for running the motors
*/

 // for the motors there should be 3 funtions, one to move forward and one for turning left and right each