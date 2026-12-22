#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Thread/Mutex.h"
namespace EA { namespace Trace { class ILogFilter; }}
namespace EA { namespace Trace { class ILogFormatter; }}
namespace EA { namespace Trace { class ILogReporter; }}
namespace EA { namespace Trace { class ITracer; }}
namespace EA { namespace Trace { class TraceHelper; }}
#include "EA/Trace/IServer.h"
#include "EA/Trace/ITracer.h"
#include "EA/AutoRefCount_EA__Trace__ILogFilter_.h"
#include "EA/AutoRefCount_EA__Trace__ILogFormatter_.h"
#include "EA/AutoRefCount_EA__Trace__ILogReporter_.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Trace__ILogReporter__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4ca36, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace EA {
    namespace Trace {
        class Server : public EA::Trace::IServer, public EA::Trace::ITracer
        {
        public:
            Server(const EA::Trace::Server *);
            Server();
            virtual ~Server();
            virtual EA::Trace::ITracer * AsTracer();
            virtual void Init();
            virtual void UpdateLogFilters();
            virtual bool8 GetLogReporter(const char *, EA::Trace::ILogReporter * *);
            virtual bool8 SetOutputLevel(const char *, const char *, int);
            virtual bool8 AddLogReporter(EA::Trace::ILogReporter *);
            virtual bool8 RemoveLogReporter(EA::Trace::ILogReporter *);
            virtual void RemoveAllLogReporters();
            virtual unsigned int EnumerateLogReporters(EA::Trace::ILogReporter * *, unsigned int);
            virtual void SetDefaultFilter(EA::Trace::ILogFilter *);
            virtual void SetDefaultFormatter(EA::Trace::ILogFormatter *);
            virtual int TraceVaList(const EA::Trace::TraceHelper *, const char *, char *);
            virtual int Trace(const EA::Trace::TraceHelper *, const char *);
            virtual bool8 IsFiltered(const EA::Trace::TraceHelper *);
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
        protected:
            const char * GetLevelName(int);
            bool8 mbIsReporting;  // 0x8
            char * mpHeapBuffer;  // 0xc
            int mnHeapBufferSize;  // 0x10
            int mLogRecordCounter;  // 0x14
            eastl::vector_EA__AutoRefCount_EA__Trace__ILogReporter__eastl__sp_vector_allocator_ mLogReporters;  // 0x18
            EA::AutoRefCount_EA__Trace__ILogFilter_ mDefaultFilter;  // 0x28
            EA::AutoRefCount_EA__Trace__ILogFormatter_ mDefaultFormatter;  // 0x2c
            EA::Thread::AtomicInt_int_ mnRefCount;  // 0x30
            EA::Thread::Mutex mMutex;  // 0x38
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Server) == 0x68, "EA::Trace::Server size mismatch vs pre-release PDB");
    }
}
