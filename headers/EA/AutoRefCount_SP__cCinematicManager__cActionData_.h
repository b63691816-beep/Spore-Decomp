#pragma once
#include "SP/cCinematicManager_cActionData.h"
// Generated from App1.pdb TPI stream - type_index=0x870b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cCinematicManager__cActionData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCinematicManager_cActionData * mpObject;  // 0x0
        AutoRefCount_SP__cCinematicManager__cActionData_(SP::cCinematicManager_cActionData *, EA::AutoRefCount_SP__cCinematicManager__cActionData_::NoAddRef);
        AutoRefCount_SP__cCinematicManager__cActionData_(const EA::AutoRefCount_SP__cCinematicManager__cActionData_ *);
        AutoRefCount_SP__cCinematicManager__cActionData_(SP::cCinematicManager_cActionData *);
        AutoRefCount_SP__cCinematicManager__cActionData_();
        ~AutoRefCount_SP__cCinematicManager__cActionData_();
        EA::AutoRefCount_SP__cCinematicManager__cActionData_ * operator=(SP::cCinematicManager_cActionData *);
        SP::cCinematicManager_cActionData * operator*();
        SP::cCinematicManager_cActionData * operator->();
        operator SP::cCinematicManager_cActionData *();
        void Reset();
        void Attach(SP::cCinematicManager_cActionData *);
        SP::cCinematicManager_cActionData * Detach();
        void * * AsPPVoidParam();
        SP::cCinematicManager_cActionData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCinematicManager__cActionData_) == 0x4, "EA::AutoRefCount_SP__cCinematicManager__cActionData_ size mismatch vs pre-release PDB");
}
