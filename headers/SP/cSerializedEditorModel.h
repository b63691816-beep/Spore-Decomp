#pragma once
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0xf1d1, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGB;

namespace SP {
    class cSerializedEditorModel
    {
    public:
        enum __unnamed {
            kSkinPaintSlots = 3,
        };
        unsigned int mModelType;  // 0x0
        unsigned int mZCorpScore;  // 0x4
        unsigned int mSkinEffects[3];  // 0x8  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        unsigned int mSkinEffectSeeds[3];  // 0x14  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        cSPColorRGB mSkinColors[3];  // 0x20  (was [36] in PDB dump: dim was bytes, sizeof(cSPColorRGB)=12)
        cSerializedEditorModel(const SP::cSerializedEditorModel *);
        cSerializedEditorModel();
    };

    static_assert(sizeof(cSerializedEditorModel) == 0x44, "SP::cSerializedEditorModel size mismatch vs pre-release PDB");
}
