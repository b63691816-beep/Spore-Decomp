#pragma once
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x38430, size=0x4cc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGB;

namespace SP {
    class cOldSerializedEditorModelWithNameAndDescription
    {
    public:
        enum __unnamed {
            kSkinPaintSlots = 3,
            kMaxNameLength = 80,
            kMaxDescLength = 500,
        };
        unsigned int mModelType;  // 0x0
        unsigned int mZCorpScore;  // 0x4
        wchar_t mName[80];  // 0x8  (was [160] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        wchar_t mDesc[500];  // 0xa8  (was [1000] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        unsigned int mSkinEffects[3];  // 0x490  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        unsigned int mSkinEffectSeeds[3];  // 0x49c  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        cSPColorRGB mSkinColors[3];  // 0x4a8  (was [36] in PDB dump: dim was bytes, sizeof(cSPColorRGB)=12)
        cOldSerializedEditorModelWithNameAndDescription(const SP::cOldSerializedEditorModelWithNameAndDescription *);
        cOldSerializedEditorModelWithNameAndDescription();
    };

    static_assert(sizeof(cOldSerializedEditorModelWithNameAndDescription) == 0x4cc, "SP::cOldSerializedEditorModelWithNameAndDescription size mismatch vs pre-release PDB");
}
