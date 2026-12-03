#pragma once
namespace rw { namespace graphics { class Mesh; }}
namespace SP { class cMaterialInfo; }
namespace SP { class cMaterial; }
// Extracted from SP::SP::cEffectsModel (nested class) to break circular include.
// SP/cEffectsModel.h includes an eastl container of this type before cEffectsModel is fully parsed.
// The `using tDispatchData = SP::cEffectsModel_tDispatchData;` alias in SP/cEffectsModel.h preserves the original nested-name spelling.
namespace SP {
    class cEffectsModel_tDispatchData
    {
    public:
        rw::graphics::Mesh * mMesh;  // 0x0
        SP::cMaterial * mMaterial;  // 0x4
        SP::cMaterialInfo * mMatInfo;  // 0x8
    };
}
