#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Trace { class LogRecord; }}
namespace EA { namespace Trace { class TraceHelper; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x1666f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class ILogFilter : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual bool8 IsFiltered(const EA::Trace::LogRecord *) = 0;
            virtual bool8 IsFiltered(const EA::Trace::TraceHelper *) = 0;
            virtual void SetName(const char *) = 0;
            virtual const char * GetName() = 0;
            virtual EA::Trace::ILogFilter * Clone() = 0;
            ILogFilter(const EA::Trace::ILogFilter *);
            ILogFilter();
            virtual ~ILogFilter();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ILogFilter) == 0x4, "EA::Trace::ILogFilter size mismatch vs pre-release PDB");
    }
}
