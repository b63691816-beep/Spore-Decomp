#pragma once
#include "cSPQuaternion.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "eastl/pair_char_const___int_.h"
#include "eastl/pair_unsigned_int_float_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3706d, size=0x28c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPQuaternion;
class cSPVector3;

namespace SP {
    class cEditorExportCreatureBlock
    {
    public:
        enum __unnamed {
            kBlockNameSize = 80,
            kBoneNameSize = 40,
            kMaxCaps = 32,
            kMaxDeforms = 8,
        };
        int mVersion;  // 0x0
        wchar_t mBlockName[80];  // 0x4  (was [160] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        char mBoneName[40];  // 0xa4
        unsigned int mGroupId;  // 0xcc
        unsigned int mInstanceId;  // 0xd0
        int mIndex;  // 0xd4
        int mParentIndex;  // 0xd8
        cSPVector3 mJointPosition;  // 0xdc
        int mSubmeshIndex;  // 0xe8
        cSPVector3 mBoneOrigin;  // 0xec
        cSPVector3 mPosition;  // 0xf8
        cSPQuaternion mOrientation;  // 0x104
        cSPVector3 mBBoxMin;  // 0x114
        cSPVector3 mBBoxMax;  // 0x120
        float mScale;  // 0x12c
        float mScaleFraction;  // 0x130
        unsigned int mSoundIDFoot;  // 0x134
        unsigned int mSoundIDMouth;  // 0x138
        unsigned int mSoundIDWeapon;  // 0x13c
        int mNumCaps;  // 0x140
        int mNumDeforms;  // 0x144
        eastl::pair_char_const___int_ mCapabilities[32];  // 0x148  (was [256] in PDB dump: dim was bytes, sizeof(eastl::pair_char_const___int_)=8)
        eastl::pair_unsigned_int_float_ mDeforms[8];  // 0x248  (was [64] in PDB dump: dim was bytes, sizeof(eastl::pair_unsigned_int_float_)=8)
        EA::AutoRefCount_SP__cMWModel_ mPartModel;  // 0x288
        cEditorExportCreatureBlock(const SP::cEditorExportCreatureBlock *);
        cEditorExportCreatureBlock();
        ~cEditorExportCreatureBlock();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEditorExportCreatureBlock) == 0x28c, "SP::cEditorExportCreatureBlock size mismatch vs pre-release PDB");
}
