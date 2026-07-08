/*
 * sensor_manager.c
 *
 *  Created on: Jul 7, 2026
 *      Author: Olegd
 */

#include "sensor_manager.h"


void sensor_maneger_init(sensor_maneger_t *manager)
{
	if(manager == NULL)
	{
		return;
	}
	manager->count = 0;
	for(size_t i = 0; i < SENSOR_MANAGER_MAX_SENSORS; i++)
	{
		manager->sensors[i] = NULL;
	}
}
bool sensor_manager_add(sensor_maneger_t *manager, sensor_t *sensor)
{
	if(manager == NULL || sensor == NULL)
	{
		return false;
	}
	if(manager->count >= SENSOR_MANAGER_MAX_SENSORS)
	{
		return false;
	}
	manager->sensors[manager->count] = sensor;
	manager->count++;
	return true;
}
void sensor_manager_init_all(sensor_maneger_t *manager)
{
	if(manager == NULL)
	{
		return;
	}
	for(size_t i = 0; i < manager->count; i++)
	{
		sensor_init(manager->sensors[i]);
	}
}
void sensor_manager_read_all(sensor_maneger_t *manager)
{
	if(manager == NULL)
	{
		return;
	}
	for(size_t i = 0; i < manager->count; i++)
	{
		sensor_read(manager->sensors[i]);
	}
}
sensor_t * sensor_manager_get(sensor_maneger_t *manager, size_t index)
{
	if(manager == NULL)
	{
		return NULL;
	}
	if(index >= manager->count)
	{
		return NULL;
	}
	return manager->sensors[index];
}
size_t sensor_manager_counter(sensor_maneger_t *manager)
{
	if(manager == NULL)
	{
		return 0;
	}
	return manager->count;
}
