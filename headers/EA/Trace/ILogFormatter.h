#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Trace { class LogRecord; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x1667e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class ILogFormatter : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual const char * FormatRecord(const EA::Trace::LogRecord *) = 0;
            virtual void SetName(const char *) = 0;
            virtual const char * GetName() = 0;
            virtual EA::Trace::ILogFormatter * Clone() = 0;
            ILogFormatter(const EA::Trace::ILogFormatter *);
            ILogFormatter();
            virtual ~ILogFormatter();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ILogFormatter) == 0x4, "EA::Trace::ILogFormatter size mismatch vs pre-release PDB");
    }
}
