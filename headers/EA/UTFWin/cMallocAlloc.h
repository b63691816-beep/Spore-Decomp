#pragma once
namespace rw { class ResourceDescriptor; }
// Generated from App1.pdb TPI stream - type_index=0x55db3, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class cMallocAlloc
        {
        public:
            static void * allocate(const rw::ResourceDescriptor *, unsigned int);
            static void deallocate(void *);
        };

        static_assert(sizeof(cMallocAlloc) == 0x1, "EA::UTFWin::cMallocAlloc size mismatch vs pre-release PDB");
    }
}
