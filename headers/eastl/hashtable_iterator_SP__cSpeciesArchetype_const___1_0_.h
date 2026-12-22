#pragma once
namespace SP { class cSpeciesArchetype; }
namespace eastl { class hash_node_SP__cSpeciesArchetype_const___0_; }
namespace eastl { class hashtable_iterator_SP__cSpeciesArchetype_const___0_0_; }
#include "eastl/hash_node_SP__cSpeciesArchetype_const___0_.h"
#include "eastl/hashtable_iterator_SP__cSpeciesArchetype_const___0_0_.h"
#include "eastl/hashtable_iterator_base_SP__cSpeciesArchetype_const___0_.h"
// Generated from App1.pdb TPI stream - type_index=0x2708b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hashtable_iterator_SP__cSpeciesArchetype_const___1_0_ : public eastl::hashtable_iterator_base_SP__cSpeciesArchetype_const___0_
    {
    public:
        hashtable_iterator_SP__cSpeciesArchetype_const___1_0_(const eastl::hashtable_iterator_SP__cSpeciesArchetype_const___0_0_ *);
        hashtable_iterator_SP__cSpeciesArchetype_const___1_0_(eastl::hash_node_SP__cSpeciesArchetype_const___0_ * *);
        hashtable_iterator_SP__cSpeciesArchetype_const___1_0_(eastl::hash_node_SP__cSpeciesArchetype_const___0_ *, eastl::hash_node_SP__cSpeciesArchetype_const___0_ * *);
        const SP::cSpeciesArchetype * * operator*();
        const SP::cSpeciesArchetype * * operator->();
        eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_ operator++(int);
        eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_ * operator++();
        const eastl::hash_node_SP__cSpeciesArchetype_const___0_ * get_node();
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(hashtable_iterator_SP__cSpeciesArchetype_const___1_0_) == 0x8, "eastl::hashtable_iterator_SP__cSpeciesArchetype_const___1_0_ size mismatch vs pre-release PDB");
}
