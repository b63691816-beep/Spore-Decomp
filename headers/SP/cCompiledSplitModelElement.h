#pragma once
// Generated from App1.pdb TPI stream - type_index=0x494ee, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class Mesh;
    }
}

namespace SP {
    class cCompiledSplitModelElement
    {
    public:
        cCompiledSplitModelElement();
        cCompiledSplitModelElement(rw::graphics::Mesh *, int);
        rw::graphics::Mesh * mMesh;  // 0x0
        int mMaterialIndex;  // 0x4
    };

    static_assert(sizeof(cCompiledSplitModelElement) == 0x8, "SP::cCompiledSplitModelElement size mismatch vs pre-release PDB");
}
