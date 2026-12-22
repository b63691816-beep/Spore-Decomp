#pragma once
namespace EA { namespace Trace { class LogRecord; }}
namespace EA { namespace Trace { class TraceHelper; }}
#include "EA/Trace/LogReporter.h"
// Generated from App1.pdb TPI stream - type_index=0x42459, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLogReporterAppTitleBar : public EA::Trace::LogReporter
    {
    public:
        cLogReporterAppTitleBar(const SP::cLogReporterAppTitleBar *);
        cLogReporterAppTitleBar(const char *);
        virtual bool8 IsFiltered(const EA::Trace::LogRecord *);
        virtual bool8 IsFiltered(const EA::Trace::TraceHelper *);
        virtual int Report(const EA::Trace::LogRecord *);
        virtual ~cLogReporterAppTitleBar();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLogReporterAppTitleBar) == 0x24, "SP::cLogReporterAppTitleBar size mismatch vs pre-release PDB");
}
