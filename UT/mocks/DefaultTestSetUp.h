#pragma once

#include <gtest/gtest.h>

#include <freertos/FreeRTOS.h>

namespace mocks {

class DefaultTestSetUp : public testing::Test {
public:
    ~DefaultTestSetUp() = default;

    void SetUp() override;

private:
    SemaphoreHandle_t semHandle;
};

} // mocks