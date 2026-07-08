/*
 * app.c
 *
 *  Created on: Jul 8, 2026
 *      Author: Olegd
 */

#include "app.h"
#include "adc_dma.h"
#include "adc_sensor.h"
#include "sensor.h"
#include "sensor_manager.h"
#include "uart_app.h"

#include <stdio.h>

static sensor_maneger_t sensor_manager;
static sensor_t adc_sensor;

bool app_init(void)
{
	if(adc_dma_start() == false)
	{
		return false;
	}

	adc_sensor = adc_voltade_sensor_create();
	sensor_maneger_init(&sensor_manager);

	if(sensor_manager_add(&sensor_manager, &adc_sensor) == false)
	{
		return false;
	}

	sensor_manager_init_all(&sensor_manager);
	return true;
}
void app_process(void)
{
	if(adc_dma_has_new_average() == false)
	{
		return;
	}
	sensor_manager_read_all(&sensor_manager);

	for(size_t i = 0; i < sensor_manager_counter(&sensor_manager); i++)
	{
		sensor_t *sensor = sensor_manager_get(&sensor_manager, i);

		char msg[64] = {0, };

		float voltage = sensor->value;
		uint16_t voltage_mV = (uint16_t)(voltage * 1000.0f);
		snprintf(msg, sizeof(msg), "%s: %d mV\r\n", sensor_get_name(sensor), voltage_mV);
		uart_app_send_string(msg);
	}










}
