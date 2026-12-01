#pragma once

#include <cstdint>
#include <task.h>

#define pdMS_TO_TICKS(xTimeInMs) xTimeInMs

using SemaphoreHandle_t = void*;
using TickType_t = uint32_t;
using BaseType_t = int32_t;
using UBaseType_t = uint32_t;

constexpr TickType_t portMAX_DELAY = 0xffffffffUL;
constexpr BaseType_t pdTRUE = 1;
constexpr BaseType_t pdFALSE = 0;
constexpr BaseType_t pdPASS = pdTRUE;

void delay([[maybe_unused]] int32_t time);
SemaphoreHandle_t xSemaphoreCreateMutex();
BaseType_t xSemaphoreTake(SemaphoreHandle_t xSemaphore, TickType_t xTicksToWait);
BaseType_t xSemaphoreGive(SemaphoreHandle_t xSemaphore);

