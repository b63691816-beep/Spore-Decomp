#pragma once
#include "EA/Trace/TraceType.h"
#include "EA/Trace/TempTraceHelperMap_ReportingLocationHash.h"
#include "EA/Thread/Mutex.h"
namespace EA { namespace Trace { class ReportingLocation; }}
namespace EA { namespace Trace { class TraceHelper; }}
#include "eastl/hash_map_EA__Trace__ReportingLocation_EA__Trace__TraceHelper___EA__Trace__TempTraceHelperM_87eccb68.h"
// Generated from App1.pdb TPI stream - type_index=0x16506, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace EA {
    namespace Trace {
        class TempTraceHelperMap
        {
        public:
        typedef EA::Trace::TempTraceHelperMap_ReportingLocationHash ReportingLocationHash;
            TempTraceHelperMap(const EA::Trace::TempTraceHelperMap *);
            TempTraceHelperMap();
            ~TempTraceHelperMap();
            void ReleaseHelpers();
            EA::Trace::TraceHelper * ReserveHelper(EA::Trace::TraceType, const char *, int, const EA::Trace::ReportingLocation *);
        protected:
            EA::Thread::Mutex mMutex;  // 0x0
            eastl::hash_map_EA__Trace__ReportingLocation_EA__Trace__TraceHelper___EA__Trace__TempTraceHelperMap__ReportingLocationHash_EA__Trace__TempTraceHelperMap__ReportingLocationHash_eastl__allocator_0_ mFileToHelperMap;  // 0x30
            bool8 mIsEnabled;  // 0x50
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TempTraceHelperMap) == 0x58, "EA::Trace::TempTraceHelperMap size mismatch vs pre-release PDB");
    }
}
