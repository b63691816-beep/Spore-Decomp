#pragma once
#include "SP/cActionCircle.h"
#include "SP/cGonzagoTimer.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h"
// Extracted from SP::cCityVisualizer_tCultureStage (nested class) to break circular include.
// SP/cCityVisualizer.h includes an eastl container of this type before cCityVisualizer is fully parsed.
// The `using tCultureStage = SP::cCityVisualizer_tCultureStage;` alias in SP/cCityVisualizer.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cCityVisualizer_tCultureStage {
        public:
            bool8 ShouldUpdateStage();
            void IncActiveGateCitizens();
            void DecActiveGateCitizens();
            void IncReservedGateCitizens();
            void DecReservedGateCitizens();
            int mNumActiveGateCitizens;  // 0x0
            int mNumReservedGateCitizens;  // 0x4
            int mNumRequestedGateCitizens;  // 0x8
            unsigned int mElapsedTimeForNextCitizen;  // 0xc
            SP::cGonzagoTimer mNewCitizenTimer;  // 0x10
            SP::cActionCircle mGateGroup;  // 0x30
            SP::cActionCircle mGroup[2];  // 0x8c  (was [184] in PDB dump: dim was bytes, sizeof(SP::cActionCircle)=92)
            eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ mParticipants[2];  // 0x144  (was [32] in PDB dump: dim was bytes, sizeof(eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_)=16)
            int mDeltaIn[2];  // 0x164  (was [8] in PDB dump: dim was bytes, sizeof(int)=4)
            int mDeltaOut[8];  // 0x16c
            cCityVisualizer_tCultureStage(const SP::cCityVisualizer_tCultureStage *);
            cCityVisualizer_tCultureStage();
            ~cCityVisualizer_tCultureStage();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
}
