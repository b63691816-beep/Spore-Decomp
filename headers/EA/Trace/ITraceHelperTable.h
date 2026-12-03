#pragma once
#include "EA/Trace/TraceType.h"
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Trace { class ITracer; }}
namespace EA { namespace Trace { class ReportingLocation; }}
namespace EA { namespace Trace { class TraceHelper; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x164bc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class ITraceHelperTable : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void UpdateTracer(EA::Trace::ITracer *) = 0;
            virtual void UpdateTracer() = 0;
            virtual void RegisterHelper(EA::Trace::TraceHelper *) = 0;
            virtual void UnregisterHelper(EA::Trace::TraceHelper *) = 0;
            virtual EA::Trace::TraceHelper * ReserveHelper(EA::Trace::TraceType, const char *, int, const EA::Trace::ReportingLocation *) = 0;
            ITraceHelperTable(const EA::Trace::ITraceHelperTable *);
            ITraceHelperTable();
            virtual ~ITraceHelperTable();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ITraceHelperTable) == 0x4, "EA::Trace::ITraceHelperTable size mismatch vs pre-release PDB");
    }
}
