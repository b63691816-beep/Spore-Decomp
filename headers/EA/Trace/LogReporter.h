#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Trace { class ILogFilter; }}
namespace EA { namespace Trace { class ILogFormatter; }}
namespace EA { namespace Trace { class LogRecord; }}
namespace EA { namespace Trace { class TraceHelper; }}
#include "EA/Trace/ILogReporter.h"
#include "EA/AutoRefCount_EA__Trace__ILogFilter_.h"
#include "EA/AutoRefCount_EA__Trace__ILogFormatter_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x166c9, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class LogReporter : public EA::Trace::ILogReporter
        {
        public:
            LogReporter(const EA::Trace::LogReporter *);
            LogReporter(const char *);
            LogReporter();
            virtual ~LogReporter();
            virtual bool8 IsFiltered(const EA::Trace::LogRecord *);
            virtual bool8 IsFiltered(const EA::Trace::TraceHelper *);
            virtual int Report(const EA::Trace::LogRecord *) = 0;
            virtual const char * GetName();
            virtual void SetName(const char *);
            virtual bool8 IsEnabled();
            virtual void SetEnabled(bool8);
            virtual void SetFilter(EA::Trace::ILogFilter *);
            virtual EA::Trace::ILogFilter * GetFilter();
            virtual void SetFormatter(EA::Trace::ILogFormatter *);
            virtual EA::Trace::ILogFormatter * GetFormatter();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
        protected:
            EA::AutoRefCount_EA__Trace__ILogFilter_ mFilter;  // 0x4
            EA::AutoRefCount_EA__Trace__ILogFormatter_ mFormatter;  // 0x8
            bool8 mIsEnabled;  // 0xc
            int mnRefCount;  // 0x10
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x14
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(LogReporter) == 0x24, "EA::Trace::LogReporter size mismatch vs pre-release PDB");
    }
}
