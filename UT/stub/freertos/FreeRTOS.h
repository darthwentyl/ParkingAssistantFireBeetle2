#pragma once

#include <portdef.h>
#include <xtask.h>
#include <xsemaphore.h>

#define pdMS_TO_TICKS(xTimeInMs) xTimeInMs

void delay([[maybe_unused]] int32_t time);
