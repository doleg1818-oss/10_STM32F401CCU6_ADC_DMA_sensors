/*
 * sensor.h
 *
 *  Created on: Jul 8, 2026
 *      Author: Olegd
 */

#ifndef INC_SENSOR_H_
#define INC_SENSOR_H_

#include "stdint.h"
#include "stdbool.h"

typedef enum
{
	SENSOR_TYPE_ADC_VOLTAGE = 0
}sensor_type_t;

typedef struct sensor sensor_t;

struct sensor
{
	const char* name;
	sensor_type_t type;
	bool initialized;
	float value;

	bool (*init)(sensor_t *self);
	bool (*read)(sensor_t *self);
};

bool sensor_init(sensor_t *sensor);
bool sensor_read(sensor_t *sensor);
float sensor_get_value(const sensor_t *sensor);
const char *sensor_get_name(const sensor_t *sensor);

#endif /* INC_SENSOR_H_ */
