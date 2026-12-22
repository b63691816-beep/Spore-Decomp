#pragma once
#include "EA/Swarm/cICameraManager.h"
#include "SP/cCinematicManager_cEffectData.h"
// Generated from App1.pdb TPI stream - type_index=0x33261, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class AutoRefCount_SP__cCinematicManager__cEffectData_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::cCinematicManager_cEffectData * mpObject;  // 0x0
            AutoRefCount_SP__cCinematicManager__cEffectData_(SP::cCinematicManager_cEffectData *, EA::COM::AutoRefCount_SP__cCinematicManager__cEffectData_::NoAddRef);
            AutoRefCount_SP__cCinematicManager__cEffectData_(const EA::COM::AutoRefCount_SP__cCinematicManager__cEffectData_ *);
            AutoRefCount_SP__cCinematicManager__cEffectData_(SP::cCinematicManager_cEffectData *);
            AutoRefCount_SP__cCinematicManager__cEffectData_();
            ~AutoRefCount_SP__cCinematicManager__cEffectData_();
            EA::COM::AutoRefCount_SP__cCinematicManager__cEffectData_ * operator=(SP::cCinematicManager_cEffectData *);
            SP::cCinematicManager_cEffectData * operator*();
            SP::cCinematicManager_cEffectData * operator->();
            operator SP::cCinematicManager_cEffectData *();
            void Reset();
            void Attach(SP::cCinematicManager_cEffectData *);
            SP::cCinematicManager_cEffectData * Detach();
            void * * AsPPVoidParam();
            SP::cCinematicManager_cEffectData * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__cCinematicManager__cEffectData_) == 0x4, "EA::COM::AutoRefCount_SP__cCinematicManager__cEffectData_ size mismatch vs pre-release PDB");
    }
}
