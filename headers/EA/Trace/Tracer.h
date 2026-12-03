#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Thread/Mutex.h"
namespace EA { namespace Trace { class TraceHelper; }}
#include "EA/Trace/ITracer.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x54685, size=0x840
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace EA {
    namespace Trace {
        class Tracer : public EA::Trace::ITracer
        {
        public:
        enum __unnamed {
                kTraceBufferSize = 2048,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            Tracer(const EA::Trace::Tracer *);
            Tracer();
            virtual ~Tracer();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual void FinalRelease();
            virtual int Trace(const EA::Trace::TraceHelper *, const char *);
            virtual int TraceVaList(const EA::Trace::TraceHelper *, const char *, char *);
            virtual bool8 IsFiltered(const EA::Trace::TraceHelper *);
        protected:
            char mTraceBuffer[2048];  // 0x4
            bool8 mbIsReporting;  // 0x804
            EA::Thread::AtomicInt_int_ mnRefCount;  // 0x808
            EA::Thread::Mutex mMutex;  // 0x810
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Tracer) == 0x840, "EA::Trace::Tracer size mismatch vs pre-release PDB");
    }
}
