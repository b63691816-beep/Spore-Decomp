#pragma once
// Generated from App1.pdb TPI stream - type_index=0x21d18, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPlantCargoInfo;
}

namespace EA {
    class AutoRefCount_SP__cSPPlantCargoInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPlantCargoInfo * mpObject;  // 0x0
        AutoRefCount_SP__cSPPlantCargoInfo_(SP::cSPPlantCargoInfo *, EA::AutoRefCount_SP__cSPPlantCargoInfo_::NoAddRef);
        AutoRefCount_SP__cSPPlantCargoInfo_(const EA::AutoRefCount_SP__cSPPlantCargoInfo_ *);
        AutoRefCount_SP__cSPPlantCargoInfo_(SP::cSPPlantCargoInfo *);
        AutoRefCount_SP__cSPPlantCargoInfo_();
        ~AutoRefCount_SP__cSPPlantCargoInfo_();
        EA::AutoRefCount_SP__cSPPlantCargoInfo_ * operator=(SP::cSPPlantCargoInfo *);
        SP::cSPPlantCargoInfo * operator*();
        SP::cSPPlantCargoInfo * operator->();
        operator SP::cSPPlantCargoInfo *();
        void Reset();
        void Attach(SP::cSPPlantCargoInfo *);
        SP::cSPPlantCargoInfo * Detach();
        void * * AsPPVoidParam();
        SP::cSPPlantCargoInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPlantCargoInfo_) == 0x4, "EA::AutoRefCount_SP__cSPPlantCargoInfo_ size mismatch vs pre-release PDB");
}
