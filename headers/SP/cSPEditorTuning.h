#pragma once
#include "EA/ResourceMan/Key.h"
#include "cSPColorRGB.h"
namespace SP { class cPropertyList; }
// Generated from App1.pdb TPI stream - type_index=0x37455, size=0xa0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
class cSPColorRGB;
#include "cSPColorRGBA.h"

namespace SP {
    class cSPEditorTuning
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cSPEditorTuning(const SP::cSPEditorTuning *);
        cSPEditorTuning();
        virtual ~cSPEditorTuning();
        void LoadTuningValues(SP::cPropertyList *);
        const cSPColorRGB * GetSpineHandleColor();
        float GetSpineHandleSize();
        float GetSpineHandleAlpha();
        float GetSpineHandleOverdrawAlpha();
        float GetSpineHandleDistance();
        const cSPColorRGBA * GetVertebraTorsoRolloverColor();
        const cSPColorRGBA * GetVertebraTorsoSelectedColor();
        const cSPColorRGBA * GetVertebraHighlightColor();
        const cSPColorRGBA * GetVertebraUnselectedColor();
        float GetVertebraFadeTime();
        const EA::ResourceMan::Key * GetSpineHandleTuningKey();
        const EA::ResourceMan::Key * GetDeformHandleTuningKey();
        const EA::ResourceMan::Key * GetBallConnectorHandleTuningKey();
        const EA::ResourceMan::Key * GetRotationBallHandleTuningKey();
        const EA::ResourceMan::Key * GetRotationRingHandleTuningKey();
    private:
        cSPColorRGB mSpineHandleColor;  // 0x4
        float mSpineHandleSize;  // 0x10
        float mSpineHandleAlpha;  // 0x14
        float mSpineHandleOverdrawAlpha;  // 0x18
        float mSpineHandleDistance;  // 0x1c
        cSPColorRGBA mVertebraTorsoRolloverColor;  // 0x20
        cSPColorRGBA mVertebraTorsoSelectedColor;  // 0x30
        cSPColorRGBA mVertebraHighlightColor;  // 0x40
        cSPColorRGBA mVertebraUnselectedColor;  // 0x50
        EA::ResourceMan::Key mSpineHandleTuningKey;  // 0x60
        EA::ResourceMan::Key mDeformHandleTuningKey;  // 0x6c
        EA::ResourceMan::Key mBallConnectorHandleTuningKey;  // 0x78
        EA::ResourceMan::Key mRotationBallHandleTuningKey;  // 0x84
        EA::ResourceMan::Key mRotationRingHandleTuningKey;  // 0x90
        float mVertebraFadeTime;  // 0x9c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorTuning) == 0xa0, "SP::cSPEditorTuning size mismatch vs pre-release PDB");
}
