#pragma once
namespace EA { namespace Trace { class ReportingLocation; }}
// Extracted from EA::Trace::EA::Trace::TempTraceHelperMap (nested class) to break circular include.
// EA/Trace/TempTraceHelperMap.h includes an eastl container of this type before TempTraceHelperMap is fully parsed.
// The `using ReportingLocationHash = EA::Trace::TempTraceHelperMap_ReportingLocationHash;` alias in EA/Trace/TempTraceHelperMap.h preserves the original nested-name spelling.
namespace EA { namespace Trace {
    class TempTraceHelperMap_ReportingLocationHash
        {
        public:
            bool8 operator()(const EA::Trace::ReportingLocation *, const EA::Trace::ReportingLocation *);
            unsigned int operator()(const EA::Trace::ReportingLocation *);
        };
} }
