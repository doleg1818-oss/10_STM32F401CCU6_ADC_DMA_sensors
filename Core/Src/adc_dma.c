/*
 * adc_dma.c
 *
 *  Created on: Jul 7, 2026
 *      Author: Olegd
 */

#include "adc_dma.h"
#include "main.h"

extern ADC_HandleTypeDef hadc1;
uint16_t adc_dma_buffer[ADC_DMA_BUFFER_SIZE];

static volatile bool adc_new_average_ready = false;
static volatile uint16_t adc_average = 0;

static uint16_t calculate_average(size_t start_index, size_t count)
{
	uint32_t sum = 0;
	for(size_t i = 0; i < count; i++)
	{
		sum = sum + adc_dma_buffer[i];
	}
	return (uint16_t)(sum/count);
}
bool adc_dma_start(void)
{
	 HAL_StatusTypeDef status = HAL_ADC_Start_DMA(&hadc1, (uint32_t*)adc_dma_buffer, ADC_DMA_BUFFER_SIZE);
	 return status;
}
void adc_dma_proses_hapf_buffer(void)
{
	adc_average = calculate_average(0, ADC_DMA_BUFFER_SIZE/2);
	adc_new_average_ready = true;
}
void adc_dma_process_fill_buffer(void)
{
	adc_average = calculate_average(ADC_DMA_BUFFER_SIZE/2, ADC_DMA_BUFFER_SIZE/2);
	adc_new_average_ready = true;
}

bool adc_dma_has_new_average(void)
{
	return adc_new_average_ready;
}
uint16_t adc_dma_get_average(void)
{
	adc_new_average_ready = false;
	return adc_average;
}






