/*
 * sensor_manager.h
 *
 *  Created on: Jul 7, 2026
 *      Author: Olegd
 */

#ifndef INC_SENSOR_MANAGER_H_
#define INC_SENSOR_MANAGER_H_

#include "stddef.h"
#include "stdbool.h"

#include "sensor.h"

#define SENSOR_MANAGER_MAX_SENSORS 4U

typedef struct
{
	sensor_t *sensors[SENSOR_MANAGER_MAX_SENSORS];
	size_t count;
}sensor_maneger_t;

void sensor_maneger_init(sensor_maneger_t *manager);
bool sensor_manager_add(sensor_maneger_t *manager, sensor_t *sensor);
void sensor_manager_init_all(sensor_maneger_t *manager);
void sensor_manager_read_all(sensor_maneger_t *manager);
sensor_t * sensor_manager_get(sensor_maneger_t *manager, size_t index);
size_t sensor_manager_counter(sensor_maneger_t *manager);

#endif /* INC_SENSOR_MANAGER_H_ */
