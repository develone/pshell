/* SDK GPIO interface test. Blink the default LED. */
#include <stdio.h>
int main() {
    int led_pin = PICO_DEFAULT_LED_PIN;
    gpio_init(led_pin);
    gpio_set_dir(led_pin, GPIO_OUT);
    int tic = 0;
    int i;
    for (i=0;i<15;i++) {
        gpio_put(led_pin, tic ^= 1);
        if (getchar_timeout_us(500000) == 3)
            break;
    }
    gpio_put(led_pin, 0);
    return 0;
}
