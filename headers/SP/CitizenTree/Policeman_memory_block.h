#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
// Generated from App1.pdb TPI stream - type_index=0x21633, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace CitizenTree {
        class Policeman_memory_block
        {
        public:
            EA::AutoRefCount_SP__cCombatant_ mTarget;  // 0x0
            EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mAttackEffect;  // 0x4
            Policeman_memory_block(const SP::CitizenTree::Policeman_memory_block *);
            Policeman_memory_block();
            ~Policeman_memory_block();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Policeman_memory_block) == 0x8, "SP::CitizenTree::Policeman_memory_block size mismatch vs pre-release PDB");
    }
}
