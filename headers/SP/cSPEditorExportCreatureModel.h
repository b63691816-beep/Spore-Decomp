#pragma once
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_SP__cEditorExportCreatureBlock_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x37025, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorExportCreatureModel
    {
    public:
        cSPEditorExportCreatureModel(const SP::cSPEditorExportCreatureModel *);
        cSPEditorExportCreatureModel();
        ~cSPEditorExportCreatureModel();
        int mVersion;  // 0x0
        eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x4
        uint64 mUid;  // 0x18
        int mRootBlockIndex;  // 0x20
        eastl::vector_SP__cEditorExportCreatureBlock_eastl__sp_vector_allocator_ mBlocks;  // 0x24
        EA::AutoRefCount_SP__cMWModel_ mSkinModel;  // 0x34
        EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x38
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorExportCreatureModel) == 0x40, "SP::cSPEditorExportCreatureModel size mismatch vs pre-release PDB");
}
