#pragma once
#include "SP/tTerrainMaterialType.h"
#include "SP/tTerrainShaderType.h"
#include "SP/tTerrainDebugRaster.h"
// Generated from App1.pdb TPI stream - type_index=0x576e2, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMaterial;
}
namespace SP {
    enum tTerrainDebugRaster;
}

namespace SP {
    class cTerrainShaderMgr
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cTerrainShaderMgr(const SP::cTerrainShaderMgr *);
        cTerrainShaderMgr();
        virtual ~cTerrainShaderMgr();
        bool8 Init();
        bool8 Shutdown();
        bool8 HandleMessage(unsigned int, void *);
        SP::cMaterial * GetTEMaterial(SP::tTerrainShaderType);
        SP::cMaterial * GetMaterial(SP::tTerrainMaterialType);
        bool8 GetDiagnosticsOn();
        void SetDiagnosticsOn(bool8);
        void SetDebugRaster(SP::tTerrainDebugRaster);
        SP::tTerrainDebugRaster GetDebugType();
    private:
        bool8 mInitialized;  // 0x4
        bool8 mDiagnosticsOn;  // 0x5
        SP::tTerrainDebugRaster mDebugRaster;  // 0x8
        SP::cMaterial * mTerrainEditorMaterials[20];  // 0xc  (was [80] in PDB dump: dim was bytes, sizeof(SP::cMaterial *)=4)
        SP::cMaterial * mTerrainMaterials[11];  // 0x5c  (was [44] in PDB dump: dim was bytes, sizeof(SP::cMaterial *)=4)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainShaderMgr) == 0x88, "SP::cTerrainShaderMgr size mismatch vs pre-release PDB");
}
