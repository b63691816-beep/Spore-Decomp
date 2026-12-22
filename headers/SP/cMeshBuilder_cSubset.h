#pragma once
// Extracted from SP::SP::cMeshBuilder (nested class) to break circular include.
// SP/cMeshBuilder.h includes an eastl container of this type before cMeshBuilder is fully parsed.
// The `using cSubset = SP::cMeshBuilder_cSubset;` alias in SP/cMeshBuilder.h preserves the original nested-name spelling.
namespace SP {
    class cMeshBuilder_cSubset
    {
    public:
        unsigned int mID;  // 0x0
        unsigned int mMaterialID;  // 0x4
    };
}
