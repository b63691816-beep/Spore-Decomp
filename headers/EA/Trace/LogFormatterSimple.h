#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Trace { class ILogFormatter; }}
namespace EA { namespace Trace { class LogRecord; }}
#include "EA/Trace/ILogFormatter.h"
#include "eastl/fixed_string_char_2048_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x5459d, size=0x1030
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class LogFormatterSimple : public EA::Trace::ILogFormatter
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            LogFormatterSimple(const EA::Trace::LogFormatterSimple *);
            LogFormatterSimple(const char *);
            LogFormatterSimple();
            virtual ~LogFormatterSimple();
            virtual const char * FormatRecord(const EA::Trace::LogRecord *);
            virtual void SetName(const char *);
            virtual const char * GetName();
            virtual EA::Trace::ILogFormatter * Clone();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
        protected:
            int mnRefCount;  // 0x4
            eastl::fixed_string_char_2048_1_ mName;  // 0x8
            eastl::fixed_string_char_2048_1_ mLine;  // 0x81c
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(LogFormatterSimple) == 0x1030, "EA::Trace::LogFormatterSimple size mismatch vs pre-release PDB");
    }
}
