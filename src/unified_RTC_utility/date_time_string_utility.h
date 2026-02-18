#pragma once

#include <Arduino.h>

namespace UnifiedRTC
{
    template <uint8_t Width>
    inline void print_padded(Print &out, uint16_t value)
    {
        static_assert(Width > 0, "Width must be > 0");

        uint16_t divisor = 1;

        // Calcola 10^(Width-1)
        for (uint8_t i = 1; i < Width; ++i)
            divisor *= 10;

        // Stampa gli zeri iniziali
        while (divisor > 1 && value < divisor)
        {
            out.print('0');
            divisor /= 10;
        }

        out.print(value);
    }

    inline void normalize_date(Print &out,
                               const uint16_t year,
                               const uint16_t month,
                               const uint16_t day,
                               const uint16_t hour,
                               const uint16_t minute,
                               const uint16_t second,
                               const uint16_t millisecond)
    {
        // Validation
        if (!(year >= 1970 && year <= 9999 &&
              month >= 1 && month <= 12 &&
              day >= 1 && day <= 31 &&
              hour <= 23 &&
              minute <= 59 &&
              second <= 59 &&
              millisecond <= 999))
        {
            out.print("Invalid Date");
            return;
        }

        // Format: YYYY-MM-DD+HH-MM-SS+mmm
        print_padded<4>(out, year);
        out.print('-');
        print_padded<2>(out, month);
        out.print('-');
        print_padded<2>(out, day);

        out.print('+');
        print_padded<2>(out, hour);
        out.print('-');
        print_padded<2>(out, minute);
        out.print('-');
        print_padded<2>(out, second);

        out.print('+');
        print_padded<3>(out, millisecond);
    }
}
