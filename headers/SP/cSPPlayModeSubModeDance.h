#pragma once
namespace SP { class SubModeParams_t; }
#include "SP/cSPPlayModeSubModeBase.h"
#include "eastl/bitset_32_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ebb4, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIModelWorld;
}

namespace SP {
    class cSPPlayModeSubModeDance : public SP::cSPPlayModeSubModeBase
    {
    private:
        static const unsigned int kMaxDanceMoves;  // static const/member (value not captured)
    public:
        cSPPlayModeSubModeDance(const SP::cSPPlayModeSubModeDance *);
        cSPPlayModeSubModeDance();
        virtual ~cSPPlayModeSubModeDance();
        virtual void Init(SP::SubModeParams_t *);
        virtual void Shutdown();
        virtual void Update(unsigned int);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 HandleButton(int);
        bool8 IsDancingAnim(unsigned int, bool8);
    private:
        eastl::bitset_32_ mPlayModeSubModeEnvInclude;  // 0x14
        eastl::bitset_32_ mPlayModeSubModeRenderInclude;  // 0x18
        SP::cIModelWorld * mPlayModeSubModeModelWorld;  // 0x1c
        unsigned int mCurrBkgNum;  // 0x20
        unsigned int mDanceMovesGUID[6];  // 0x24  (was [24] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        unsigned int mBabyDanceMovesGUID[6];  // 0x3c  (was [24] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        unsigned char mCurrentDanceMove;  // 0x54
        unsigned int mBabyDanceEventIDs[6];  // 0x58  (was [24] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlayModeSubModeDance) == 0x70, "SP::cSPPlayModeSubModeDance size mismatch vs pre-release PDB");
}
