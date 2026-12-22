#pragma once
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "SP/cMaterialInfo.h"
#include "SP/cShaderDataTextureSet.h"
namespace SP { class cTextureInstance; }
// Generated from App1.pdb TPI stream - type_index=0x121b6, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataTextureSet;
}

namespace SP {
    class cMITextureSet : public SP::cMaterialInfo::cData
    {
    public:
        enum __unnamed {
            kID = 525,
        };
        SP::cShaderDataTextureSet mTextureSet;  // 0xc
        cMITextureSet(const SP::cMITextureSet *);
        cMITextureSet();
        int AddTexture(int, SP::cTextureInstance *);
        void SetTexture(int, int, SP::cTextureInstance *);
        void SetAddressing(int, int);
        void SetFiltering(int, int);
        void SetMIPFiltering(int, int);
        void SetUVMapping(int, int);
        virtual ~cMITextureSet();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMITextureSet) == 0x70, "SP::cMITextureSet size mismatch vs pre-release PDB");
}
