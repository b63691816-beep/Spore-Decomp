#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Trace { class TraceHelper; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x4d445, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class ITracer : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual int Trace(const EA::Trace::TraceHelper *, const char *) = 0;
            virtual int TraceVaList(const EA::Trace::TraceHelper *, const char *, char *) = 0;
            virtual bool8 IsFiltered(const EA::Trace::TraceHelper *) = 0;
            ITracer(const EA::Trace::ITracer *);
            ITracer();
            virtual ~ITracer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ITracer) == 0x4, "EA::Trace::ITracer size mismatch vs pre-release PDB");
    }
}
