#include <zephyr/drivers/sensor.h>
#include <zephyr/logging/log.h>

LOG_MODULE_REGISTER(bme280_demo, LOG_LEVEL_INF);

/* Step 1: get the device (resolved at compile time from DTS) */
static const struct device *bme280 = DEVICE_DT_GET(DT_NODELABEL(bme280));

int main(void)
{
    struct sensor_value temp, press, hum;

    if (!device_is_ready(bme280)) {
        LOG_ERR("BME280 not ready");
        return -ENODEV;
    }

    while (1) {
        /* Step 2: trigger a measurement */
        sensor_sample_fetch(bme280);

        /* Step 3: read the measured values */
        sensor_channel_get(bme280, SENSOR_CHAN_AMBIENT_TEMP, &temp);
        sensor_channel_get(bme280, SENSOR_CHAN_PRESS,        &press);
        sensor_channel_get(bme280, SENSOR_CHAN_HUMIDITY,     &hum);

        LOG_INF("T: %d.%06d C  P: %d.%06d kPa  RH: %d.%06d %%",
                temp.val1, temp.val2,
                press.val1, press.val2,
                hum.val1, hum.val2);

        k_sleep(K_SECONDS(10));
    }
}