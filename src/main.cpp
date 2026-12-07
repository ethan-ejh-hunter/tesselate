#include <zephyr/kernel.h>
#include <zephyr/logging/log.h>

LOG_MODULE_REGISTER(tesselate, LOG_LEVEL_INF);

int main()
{
    LOG_INF("Tesselate starting on %s", CONFIG_BOARD_TARGET);

    while (true) {
        k_sleep(K_SECONDS(1));
    }

    return 0;
}
