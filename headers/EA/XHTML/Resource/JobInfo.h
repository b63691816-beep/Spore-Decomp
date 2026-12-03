#pragma once
#include "EA/XHTML/Resource/JobStatus.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c87f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Resource {
            enum JobStatus;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Resource {
            class JobInfo
            {
            public:
                EA::XHTML::Resource::JobStatus mStatus;  // 0x0
                unsigned int mnJobId;  // 0x4
                bool8 mbSynchronous;  // 0x8
                const wchar_t * mpURL;  // 0xc
                EA::AutoRefCount_EA__COM__IUnknown32_ mpData;  // 0x10
                JobInfo(const EA::XHTML::Resource::JobInfo *);
                JobInfo();
                ~JobInfo();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(JobInfo) == 0x14, "EA::XHTML::Resource::JobInfo size mismatch vs pre-release PDB");
        }
    }
}
