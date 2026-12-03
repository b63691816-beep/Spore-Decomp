#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3495f, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cBakeRequest : public EA::RefCountTemplate_int_
    {
    public:
        cBakeRequest(const SP::cBakeRequest *);
        cBakeRequest();
        virtual ~cBakeRequest();
        bool8 Init(const EA::ResourceMan::Key *);
        bool8 Shutdown();
        EA::ResourceMan::Key mKey;  // 0x8
        bool8 mDirty;  // 0x14
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBakeRequest) == 0x18, "SP::cBakeRequest size mismatch vs pre-release PDB");
}
