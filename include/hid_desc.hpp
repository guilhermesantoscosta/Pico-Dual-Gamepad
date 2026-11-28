#pragma once
#include "Adafruit_TinyUSB.h"
#include <stdint.h>

// Descritor de UM gamepad: sem Report ID, sem coleções aninhadas.
// 2 eixos (X, Y) de -1..1 + 10 botões + 6 bits de preenchimento.
// Cada gamepad usa uma cópia deste descritor em sua própria interface HID.
#define PD_GAMEPAD()                                          \
	HID_USAGE_PAGE   (HID_USAGE_PAGE_DESKTOP                ),\
	HID_USAGE        (HID_USAGE_DESKTOP_GAMEPAD             ),\
	HID_COLLECTION   (HID_COLLECTION_APPLICATION            ),\
		HID_USAGE        (HID_USAGE_DESKTOP_X                   ),\
		HID_USAGE        (HID_USAGE_DESKTOP_Y                   ),\
		HID_LOGICAL_MIN  (0xFF                                  ),\
		HID_LOGICAL_MAX  (0x01                                  ),\
		HID_REPORT_SIZE  (8                                     ),\
		HID_REPORT_COUNT (2                                     ),\
		HID_INPUT        (HID_DATA | HID_VARIABLE | HID_ABSOLUTE),\
		HID_USAGE_PAGE   (HID_USAGE_PAGE_BUTTON                 ),\
		HID_USAGE_MIN    (1                                     ),\
		HID_USAGE_MAX    (10                                    ),\
		HID_LOGICAL_MIN  (0                                     ),\
		HID_LOGICAL_MAX  (1                                     ),\
		HID_REPORT_SIZE  (1                                     ),\
		HID_REPORT_COUNT (10                                    ),\
		HID_INPUT        (HID_DATA | HID_VARIABLE | HID_ABSOLUTE),\
		HID_REPORT_COUNT (6                                     ),\
		HID_INPUT        (HID_CONSTANT                          ),\
	HID_COLLECTION_END

uint8_t const desc_hid_report[] = { PD_GAMEPAD() };

typedef struct TU_ATTR_PACKED
{
	int8_t   x;        // -1, 0, 1
	int8_t   y;        // -1, 0, 1
	uint16_t buttons;  // 10 bits usados + 6 de preenchimento
} pd_report;
