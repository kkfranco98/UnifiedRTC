#include "RTC_interface.h"

namespace UnifiedRTC
{
    String RTC_Interface::get_date_time_in_yyyy_MM_dd_hh_mm_ss()
    {
        String s;
        s.reserve(4 + 1 + 2 + 1 + 2 + 1 + 2 + 1 + 2 + 1 + 2); // 19
        StringPrint sp(s);

        normalize_date(sp,
                       get_year(), get_month(), get_day(),
                       get_hour(true), get_minute(), get_second(),
                       0);

        return s;
    }

    String RTC_Interface::get_date_time_in_yyyy_MM_dd_hh_mm_ss_ms()
    {
        String s;
        s.reserve(4 + 1 + 2 + 1 + 2 + 1 + 2 + 1 + 2 + 1 + 2 + 1 + 3); // 23
        StringPrint sp(s);

        normalize_date(sp,
                       get_year(), get_month(), get_day(),
                       get_hour(true), get_minute(), get_second(),
                       get_millisecond());

        return s;
    }

    void RTC_Interface::print_date_time_in_yyyy_MM_dd_hh_mm_ss(Print &out, bool newline)
    {
        normalize_date(out,
                       get_year(), get_month(), get_day(),
                       get_hour(true), get_minute(), get_second(),
                       0);

        if (newline)
            out.println();
    }

    void RTC_Interface::print_date_time_in_yyyy_MM_dd_hh_mm_ss_ms(Print &out, bool newline)
    {
        normalize_date(out,
                       get_year(), get_month(), get_day(),
                       get_hour(true), get_minute(), get_second(),
                       get_millisecond());

        if (newline)
            out.println();
    }

}
