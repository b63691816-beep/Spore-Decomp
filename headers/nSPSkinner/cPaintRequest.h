#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/AutoRefCount_SP__cSkinObject_.h"
#include "EA/RefCountTemplate_int_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x34de2, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
class cSPColorRGB;

namespace nSPSkinner {
    class cPaintRequest : public EA::RefCountTemplate_int_
    {
    public:
        EA::AutoRefCount_SP__cSkinObject_ mSkin;  // 0x8
        EA::ResourceMan::Key mTextureKey;  // 0xc
        unsigned int mScripts[4];  // 0x18  (was [16] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        unsigned int mSeeds[4];  // 0x28  (was [16] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        cSPColorRGB mColors[3];  // 0x38  (was [36] in PDB dump: dim was bytes, sizeof(cSPColorRGB)=12)
        int mTextureSize;  // 0x5c
        int mDXTCompressLevel;  // 0x60
        bool8 mAmbientOcclusion;  // 0x64
        bool8 mIdentityChannel;  // 0x65
        bool8 mProgressiveUpdates;  // 0x66
        bool8 mWriteToDisk;  // 0x67
        bool8 mTransferMeshOwnership;  // 0x68
        bool8 mUseEditorAOCache;  // 0x69
        bool8 mAbort;  // 0x6a
        bool8 mComplete;  // 0x6b
        float mPhongExponent;  // 0x6c
        float mPhongFactor;  // 0x70
        float mGlossFactor;  // 0x74
        cPaintRequest(const nSPSkinner::cPaintRequest *);
        cPaintRequest();
        virtual ~cPaintRequest();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPaintRequest) == 0x78, "nSPSkinner::cPaintRequest size mismatch vs pre-release PDB");
}
