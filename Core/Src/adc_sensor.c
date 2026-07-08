/*
 * sensor_adc.c
 *
 *  Created on: Jul 7, 2026
 *      Author: Olegd
 */


#include "adc_sensor.h"
#include "adc_dma.h"

#define ADC_MAX_RAW		4095.0f
#define ADC_VREF_VOLTS	3.3f

static bool adc_voltage_sensor_init(sensor_t *self)
{
	if(self == NULL)
	{
		return false;
	}
	self->initialized = true;
	return true;
}
static bool adc_voltage_sensor_read(sensor_t *self)
{
	if(self == NULL)
	{
		return false;
	}
	uint16_t raw = adc_dma_get_average();

	self->value = ((float)raw * ADC_VREF_VOLTS)/ADC_MAX_RAW;
	return true;
}

sensor_t adc_voltade_sensor_create(void)
{
	sensor_t sensor =
	{
			.name = "ADC voltage 1",
			.type = SENSOR_TYPE_ADC_VOLTAGE,
			.initialized = false,
			.init = adc_voltage_sensor_init,
			.read =adc_voltage_sensor_read
	};

	return sensor;
}
