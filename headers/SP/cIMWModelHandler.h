#pragma once
namespace SP { class cMWModel; }
// Generated from App1.pdb TPI stream - type_index=0xbaa1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIMWModelHandler
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual void OnCreate(SP::cMWModel *) = 0;
        virtual void OnDestroy(SP::cMWModel *) = 0;
        virtual void PositionUpdated(SP::cMWModel *) = 0;
        virtual void VisibilityChanged(SP::cMWModel *, bool8) = 0;
        cIMWModelHandler(const SP::cIMWModelHandler *);
        cIMWModelHandler();
    };

    static_assert(sizeof(cIMWModelHandler) == 0x4, "SP::cIMWModelHandler size mismatch vs pre-release PDB");
}
