/*
 * uart_app.h
 *
 *  Created on: Jul 7, 2026
 *      Author: Olegd
 */

#ifndef INC_UART_APP_H_
#define INC_UART_APP_H_

#include "stdint.h"
#include "stddef.h"

void uart_app_send(const uint8_t *data, size_t length);
void uart_app_send_string(const char *text);

#endif /* INC_UART_APP_H_ */
