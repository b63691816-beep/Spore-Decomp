#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Trace { class ILogFilter; }}
namespace EA { namespace Trace { class ILogFormatter; }}
namespace EA { namespace Trace { class ILogReporter; }}
namespace EA { namespace Trace { class ITracer; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x4180a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class IServer : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::Trace::ITracer * AsTracer() = 0;
            virtual void Init() = 0;
            virtual void UpdateLogFilters() = 0;
            virtual bool8 AddLogReporter(EA::Trace::ILogReporter *) = 0;
            virtual bool8 RemoveLogReporter(EA::Trace::ILogReporter *) = 0;
            virtual void RemoveAllLogReporters() = 0;
            virtual unsigned int EnumerateLogReporters(EA::Trace::ILogReporter * *, unsigned int) = 0;
            virtual bool8 GetLogReporter(const char *, EA::Trace::ILogReporter * *) = 0;
            virtual bool8 SetOutputLevel(const char *, const char *, int) = 0;
            virtual void SetDefaultFilter(EA::Trace::ILogFilter *) = 0;
            virtual void SetDefaultFormatter(EA::Trace::ILogFormatter *) = 0;
            IServer(const EA::Trace::IServer *);
            IServer();
            virtual ~IServer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IServer) == 0x4, "EA::Trace::IServer size mismatch vs pre-release PDB");
    }
}
