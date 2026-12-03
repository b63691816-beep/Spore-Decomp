#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cBuilding_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x215fe, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace CitizenTree {
        class ExtinguishBuilding_memory_block
        {
        public:
        enum __unnamed {
                kTravellingToSlot = 0,
                kWaitingForOthers = 1,
                kExtinguishStart = 2,
                kExtinguishLoop = 3,
                kExtinguishEnd = 4,
            };
            int state;  // 0x0
            int circleIndex;  // 0x4
            int slotIndex;  // 0x8
            EA::AutoRefCount_SP__cBuilding_ building;  // 0xc
            EA::AutoRefCount_EA__Swarm__cIVisualEffect_ pumpEffect;  // 0x10
            EA::AutoRefCount_EA__Swarm__cIVisualEffect_ streamEffect;  // 0x14
            EA::AutoRefCount_EA__Swarm__cIVisualEffect_ splashEffect;  // 0x18
            int test[3];  // 0x1c  (was [12] in PDB dump: dim was bytes, sizeof(int)=4)
            eastl::vector_cSPVector3_eastl__sp_vector_allocator_ currentStreamPath;  // 0x28
            eastl::vector_cSPVector3_eastl__sp_vector_allocator_ desiredStreamPath;  // 0x38
            float streamTargetTime;  // 0x48
            cSPVector3 streamTargetPoint;  // 0x4c
            cSPVector3 streamSourcePoint;  // 0x58
            ExtinguishBuilding_memory_block(const SP::CitizenTree::ExtinguishBuilding_memory_block *);
            ExtinguishBuilding_memory_block();
            ~ExtinguishBuilding_memory_block();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ExtinguishBuilding_memory_block) == 0x64, "SP::CitizenTree::ExtinguishBuilding_memory_block size mismatch vs pre-release PDB");
    }
}
