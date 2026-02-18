#pragma once

#include <Arduino.h>

namespace UnifiedRTC
{
    class StringPrint : public Print
    {
    public:
        explicit StringPrint(String &s) : _s(s) {}

        size_t write(uint8_t c) override
        {
            _s += (char)c;
            return 1;
        }

        size_t write(const uint8_t *buffer, size_t size) override
        {
            for (size_t i = 0; i < size; ++i)
                _s += (char)buffer[i];
            return size;
        }

    private:
        String &_s;
    };

}