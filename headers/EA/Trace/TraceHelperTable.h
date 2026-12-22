#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Trace/TraceType.h"
#include "EA/Thread/Mutex.h"
namespace EA { namespace Trace { class ReportingLocation; }}
namespace EA { namespace Trace { class TraceHelper; }}
#include "EA/Trace/ITraceHelperTable.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/vector_EA__Trace__TraceHelper___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x164ae, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}
namespace EA {
    namespace Trace {
        class ITracer;
    }
}

namespace EA {
    namespace Trace {
        class TraceHelperTable : public EA::Trace::ITraceHelperTable
        {
        public:
            TraceHelperTable(const EA::Trace::TraceHelperTable *);
            TraceHelperTable();
            virtual ~TraceHelperTable();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual void UpdateTracer(EA::Trace::ITracer *);
            virtual void UpdateTracer();
            virtual void RegisterHelper(EA::Trace::TraceHelper *);
            virtual void UnregisterHelper(EA::Trace::TraceHelper *);
            virtual EA::Trace::TraceHelper * ReserveHelper(EA::Trace::TraceType, const char *, int, const EA::Trace::ReportingLocation *);
        protected:
            EA::Trace::ITracer * mTracer;  // 0x4
            eastl::vector_EA__Trace__TraceHelper___eastl__sp_vector_allocator_ mTraceHelperTable;  // 0x8
            EA::Thread::Mutex mMutex;  // 0x18
            EA::Thread::AtomicInt_int_ mnRefCount;  // 0x48
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TraceHelperTable) == 0x50, "EA::Trace::TraceHelperTable size mismatch vs pre-release PDB");
    }
}
