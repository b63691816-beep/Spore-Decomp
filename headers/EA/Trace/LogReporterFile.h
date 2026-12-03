#pragma once
namespace EA { namespace Trace { class LogRecord; }}
namespace EA { namespace Trace { class TraceHelper; }}
#include "EA/Trace/LogReporter.h"
// Generated from App1.pdb TPI stream - type_index=0x166fd, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class FileStream;
    }
}

namespace EA {
    namespace Trace {
        class LogReporterFile : public EA::Trace::LogReporter
        {
        public:
            LogReporterFile(const EA::Trace::LogReporterFile *);
            LogReporterFile(const char *, const char *);
            LogReporterFile(const char *, const wchar_t *);
            virtual ~LogReporterFile();
            virtual bool8 IsFiltered(const EA::Trace::LogRecord *);
            virtual bool8 IsFiltered(const EA::Trace::TraceHelper *);
            virtual int Report(const EA::Trace::LogRecord *);
            EA::IO::FileStream * mFileStream;  // 0x24
            bool8 mAttemptedOpen;  // 0x28
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(LogReporterFile) == 0x2c, "EA::Trace::LogReporterFile size mismatch vs pre-release PDB");
    }
}
