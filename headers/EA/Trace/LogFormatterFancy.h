#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Stopwatch.h"
namespace EA { namespace Trace { class ILogFormatter; }}
namespace EA { namespace Trace { class LogRecord; }}
#include "EA/Trace/ILogFormatter.h"
#include "eastl/fixed_string_char_2048_1_.h"
#include "eastl/fixed_string_char_512_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x42960, size=0xa58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}

namespace EA {
    namespace Trace {
        class LogFormatterFancy : public EA::Trace::ILogFormatter
        {
        public:
        enum __unnamed {
                kFlagTimeStamp = 1,
                kFlagDeltaTimeStamp = 2,
                kFlagIncludeMs = 4,
                kFlagDate = 8,
                kFlagGroup = 16,
                kFlagLevel = 32,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            LogFormatterFancy(const EA::Trace::LogFormatterFancy *);
            LogFormatterFancy(const char *);
            LogFormatterFancy();
            virtual ~LogFormatterFancy();
            virtual const char * FormatRecord(const EA::Trace::LogRecord *);
            virtual void SetName(const char *);
            virtual const char * GetName();
            virtual EA::Trace::ILogFormatter * Clone();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            void SetFlags(unsigned short);
            unsigned short GetFlags();
            void SetFileInfoLevel(int);
            int GetFileInfoLevel();
        protected:
            int mnRefCount;  // 0x4
            eastl::fixed_string_char_512_1_ mName;  // 0x8
            unsigned short mnFlags;  // 0x21c
            int mnFileInfoLevel;  // 0x220
            EA::Stopwatch mTimer;  // 0x228
            eastl::fixed_string_char_2048_1_ mLine;  // 0x240
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(LogFormatterFancy) == 0xa58, "EA::Trace::LogFormatterFancy size mismatch vs pre-release PDB");
    }
}
