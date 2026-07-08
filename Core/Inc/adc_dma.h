/*
 * adc_dma.h
 *
 *  Created on: Jul 7, 2026
 *      Author: Olegd
 */

#ifndef INC_ADC_DMA_H_
#define INC_ADC_DMA_H_

#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>

#define ADC_DMA_BUFFER_SIZE 64U

bool adc_dma_start(void);
bool adc_dma_has_new_average(void);
uint16_t adc_dma_get_average(void);
void adc_dma_proses_hapf_buffer(void);
void adc_dma_process_fill_buffer(void);

#endif /* INC_ADC_DMA_H_ */
