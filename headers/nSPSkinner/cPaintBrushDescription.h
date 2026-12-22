#pragma once
#include "nSPSkinner/cPaintVarEvalList.h"
namespace nSPSkinner { class cBrushParams; }
namespace nSPSkinner { class cPaintParticle; }
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x39868, size=0x9c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;
namespace nSPSkinner {
    class cPaintVarEvalList;
}

namespace nSPSkinner {
    class cPaintBrushDescription
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum tTargetType {
            kTargetUnspecified = 0,
            kTargetMotion = 1,
            kTargetAttractor = 2,
            kTargetFixed = 3,
            kTargetBoneRelative = 4,
            kTargetBoneAround = 5,
            kTargetSpineRelative = 6,
            kTargetSpineAround = 7,
        };
        enum __unnamed {
            kFlagRandomBrush = 0,
            kFlagRandomCycle = 1,
            kFlagRandomCurve = 2,
            kFlagRestrictNotAttract = 3,
            kFlagReverseAttract = 4,
            kFlagReverseInitDir = 5,
            kFlagReverseAlign = 6,
            kFlagDiffuseIsIdentity = 7,
        };
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual ~cPaintBrushDescription();
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mBrushHashes;  // 0x4
        int mChainId;  // 0x14
        unsigned int mFlags;  // 0x18
        cSPVector3 mUserColorHSV;  // 0x1c
        char mUserColorIndex;  // 0x28
        unsigned char mAlignment;  // 0x29
        unsigned char mInitialDirection;  // 0x2a
        unsigned char mAttraction;  // 0x2b
        cSPVector3 mAlignTarget;  // 0x2c
        cSPVector3 mInitialDirTarget;  // 0x38
        cSPVector3 mAttractTarget;  // 0x44
        float mAttractStrength;  // 0x50
        float mDelayMin;  // 0x54
        float mDelayMax;  // 0x58
        float mLifeMin;  // 0x5c
        float mLifeMax;  // 0x60
        unsigned int mInheritMask;  // 0x64
        nSPSkinner::cPaintVarEvalList mEvalList;  // 0x68
        unsigned char mDiffuseBlend;  // 0x98
        unsigned char mSpecularBlend;  // 0x99
        unsigned char mBumpBlend;  // 0x9a
        void Initialize();
        void FillBrushParams(float, const nSPSkinner::cPaintParticle *, const cSPVector3 *, const cSPVector3 *, float *, nSPSkinner::cBrushParams *);
        virtual nSPSkinner::cPaintBrushDescription * GetChain() = 0;
        cPaintBrushDescription(const nSPSkinner::cPaintBrushDescription *);
        cPaintBrushDescription();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPaintBrushDescription) == 0x9c, "nSPSkinner::cPaintBrushDescription size mismatch vs pre-release PDB");
}
