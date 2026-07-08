/*
 * uart_app.c
 *
 *  Created on: Jul 7, 2026
 *      Author: Olegd
 */

#include "string.h"
#include "uart_app.h"
#include "main.h"

extern UART_HandleTypeDef huart1;

void uart_app_send(const uint8_t *data, size_t length)
{
	if(data == NULL || length == 0)
	{
		return;
	}
	HAL_UART_Transmit(&huart1,(uint8_t*) data, length, HAL_MAX_DELAY);
}
void uart_app_send_string(const char *text)
{
	if(text == NULL)
	{
		return;
	}
	uart_app_send((const uint8_t*)text, strlen(text));
}
