#pragma once
// Generated from App1.pdb TPI stream - type_index=0x19dd2, size=0x84
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Resource;
    }
}

namespace SP {
    class cResourceWriteLock
    {
    public:
        enum __unnamed {
            MAX_RESOURCES = 32,
        };
        cResourceWriteLock();
        ~cResourceWriteLock();
        void Add(EA::ResourceMan::Resource *);
        void Release();
        EA::ResourceMan::Resource * mResource[32];  // 0x0  (was [128] in PDB dump: dim was bytes, sizeof(EA::ResourceMan::Resource *)=4)
        int mNumResources;  // 0x80
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cResourceWriteLock) == 0x84, "SP::cResourceWriteLock size mismatch vs pre-release PDB");
}
