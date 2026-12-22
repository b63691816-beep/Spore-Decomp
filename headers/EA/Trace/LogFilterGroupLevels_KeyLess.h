#pragma once
#include "eastl/binary_function_char_const___char_const___bool_.h"
// Extracted from EA::Trace::LogFilterGroupLevels::KeyLess (nested class) to break circular include.
// EA/Trace/LogFilterGroupLevels.h includes an eastl container of this type before LogFilterGroupLevels is fully parsed.
// The `using KeyLess = EA::Trace::LogFilterGroupLevels_KeyLess;` alias in EA/Trace/LogFilterGroupLevels.h preserves the original nested-name spelling.
namespace EA { namespace Trace {
    class LogFilterGroupLevels_KeyLess : public eastl::binary_function_char_const___char_const___bool_
        {
        public:
            bool8 operator()(const char *, const char *);
        };
} }
