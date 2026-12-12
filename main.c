#include <stdio.h>
#include <xenos/xenos.h>
#include <console/console.h>
#include <input/input.h>
#include <usb/usbmain.h>
#include <xenon_soc/xenon_power.h>
#include <xenon_smc/xenon_smc.h>

int main(void)
{
    struct controller_data_s pad = {0};
    int ultimo_a = 0;

    xenon_make_it_faster(XENON_SPEED_FULL);
    xenos_init(VIDEO_MODE_AUTO);
    console_init();
    usb_init();

    printf("\nZDoom 360 - teste 1\n");
    printf("A = testar controle | BACK = desligar\n\n");

    while (1) {
        usb_do_poll();
        get_controller_data(&pad, 0);
        if (pad.a && !ultimo_a)
            printf("Controle OK!\n");
        ultimo_a = pad.a;
        if (pad.back)
            xenon_smc_power_shutdown();
    }
    return 0;
}
