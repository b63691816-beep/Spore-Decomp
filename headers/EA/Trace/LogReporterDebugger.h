#pragma once
namespace EA { namespace Trace { class LogRecord; }}
namespace EA { namespace Trace { class TraceHelper; }}
#include "EA/Trace/LogReporter.h"
// Generated from App1.pdb TPI stream - type_index=0x16642, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class LogReporterDebugger : public EA::Trace::LogReporter
        {
        public:
            LogReporterDebugger(const EA::Trace::LogReporterDebugger *);
            LogReporterDebugger(const char *);
            virtual bool8 IsFiltered(const EA::Trace::LogRecord *);
            virtual bool8 IsFiltered(const EA::Trace::TraceHelper *);
            virtual int Report(const EA::Trace::LogRecord *);
            virtual ~LogReporterDebugger();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(LogReporterDebugger) == 0x24, "EA::Trace::LogReporterDebugger size mismatch vs pre-release PDB");
    }
}
