#pragma once
namespace EA { namespace Trace { class LogRecord; }}
namespace EA { namespace Trace { class TraceHelper; }}
#include "EA/Trace/LogReporter.h"
// Generated from App1.pdb TPI stream - type_index=0x166ea, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class IStream;
    }
}

namespace EA {
    namespace Trace {
        class LogReporterStream : public EA::Trace::LogReporter
        {
        public:
            LogReporterStream(const EA::Trace::LogReporterStream *);
            LogReporterStream(const char *, EA::IO::IStream *);
            virtual ~LogReporterStream();
            virtual bool8 IsFiltered(const EA::Trace::LogRecord *);
            virtual bool8 IsFiltered(const EA::Trace::TraceHelper *);
            virtual int Report(const EA::Trace::LogRecord *);
            EA::IO::IStream * mpStream;  // 0x24
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(LogReporterStream) == 0x28, "EA::Trace::LogReporterStream size mismatch vs pre-release PDB");
    }
}
