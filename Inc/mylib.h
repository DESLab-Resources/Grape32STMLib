/*
 * mylib.h
 *
 *  Created on: Sep 13, 2025
 *      Author: thanh
 */

#ifndef MYLIB_H_
#define MYLIB_H_

#define GPIO_READ_BT_STATE(x) HAL_GPIO_ReadPin(GPIOB, GPIO_PIN_##x)

#define L7SEG_SET_STATUS(num) \
	for(unsigned char i = 0;i < 8;i++)\
	{\
		uint16_t currentPin = GPIO_PIN_0 << i;\
		HAL_GPIO_WritePin(GPIOC, currentPin, (Code7Seg[num] & currentPin) >> i);\
	}\

#define GPIO_IF_BNT_SELECT_DO(num,before,after) \
	if(!GPIO_READ_BT_STATE(num)) \
	{\
		before \
		while(!GPIO_READ_BT_STATE(num)); \
		after \
	}

#endif /* MYLIB_H_ */
