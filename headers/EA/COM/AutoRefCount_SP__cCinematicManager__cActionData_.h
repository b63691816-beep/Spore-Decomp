#pragma once
#include "EA/Swarm/cICameraManager.h"
#include "SP/cCinematicManager.h"
// Generated from App1.pdb TPI stream - type_index=0x334e9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class AutoRefCount_SP__cCinematicManager__cActionData_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::cCinematicManager::cActionData * mpObject;  // 0x0
            AutoRefCount_SP__cCinematicManager__cActionData_(SP::cCinematicManager::cActionData *, EA::COM::AutoRefCount_SP__cCinematicManager__cActionData_::NoAddRef);
            AutoRefCount_SP__cCinematicManager__cActionData_(const EA::COM::AutoRefCount_SP__cCinematicManager__cActionData_ *);
            AutoRefCount_SP__cCinematicManager__cActionData_(SP::cCinematicManager::cActionData *);
            AutoRefCount_SP__cCinematicManager__cActionData_();
            ~AutoRefCount_SP__cCinematicManager__cActionData_();
            EA::COM::AutoRefCount_SP__cCinematicManager__cActionData_ * operator=(SP::cCinematicManager::cActionData *);
            SP::cCinematicManager::cActionData * operator*();
            SP::cCinematicManager::cActionData * operator->();
            operator SP::cCinematicManager::cActionData *();
            void Reset();
            void Attach(SP::cCinematicManager::cActionData *);
            SP::cCinematicManager::cActionData * Detach();
            void * * AsPPVoidParam();
            SP::cCinematicManager::cActionData * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__cCinematicManager__cActionData_) == 0x4, "EA::COM::AutoRefCount_SP__cCinematicManager__cActionData_ size mismatch vs pre-release PDB");
    }
}
