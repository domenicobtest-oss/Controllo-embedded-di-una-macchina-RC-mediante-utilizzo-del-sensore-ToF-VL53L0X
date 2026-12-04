/*
 * print.c
 *
 *  Created on: Jul 3, 2025
 *      Author: Utente
 */
#include <stdlib.h>
#include <stdio.h>
#include "stm32f4xx.h"

void _putchar(char c){
	ITM_SendChar(c);
}
