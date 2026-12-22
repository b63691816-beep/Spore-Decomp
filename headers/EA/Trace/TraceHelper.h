#pragma once
#include "EA/Trace/ReportingLocation.h"
#include "EA/Trace/TraceType.h"
// Generated from App1.pdb TPI stream - type_index=0x22db, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class ITracer;
    }
}
namespace EA {
    namespace Trace {
        class ReportingLocation;
    }
}
namespace EA {
    namespace Trace {
        enum TraceType;
    }
}

namespace EA {
    namespace Trace {
        class TraceHelper
        {
        public:
            TraceHelper(EA::Trace::TraceType, const char *, int, const EA::Trace::ReportingLocation *);
            ~TraceHelper();
            void SetGroupNameAndLevel(const char *, int);
            bool8 IsTracing();
            int Trace(const char *);
            int TraceFormatted(const char *, ...);
            void UpdateTracer(EA::Trace::ITracer *);
            EA::Trace::TraceType GetTraceType();
            int GetOutputType();
            int GetLevel();
            const char * GetGroupName();
            const EA::Trace::ReportingLocation * GetReportingLocation();
            void SetEnabled(bool8);
            static bool8 GetTracingEnabled();
            static void SetTracingEnabled(bool8);
        protected:
            bool8 mIsEnabled;  // 0x0
            bool8 mIsFiltered;  // 0x1
            bool8 mIsFilterEvaluated;  // 0x2
            EA::Trace::TraceType mTraceType;  // 0x4
            int mOutputType;  // 0x8
            int mLevel;  // 0xc
            const char * mGroupName;  // 0x10
            EA::Trace::ReportingLocation mReportingLocation;  // 0x14
            EA::Trace::ITracer * mTracer;  // 0x20
        public:
            static bool8 sTracingEnabled;  // static const/member (value not captured)
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TraceHelper) == 0x24, "EA::Trace::TraceHelper size mismatch vs pre-release PDB");
    }
}
