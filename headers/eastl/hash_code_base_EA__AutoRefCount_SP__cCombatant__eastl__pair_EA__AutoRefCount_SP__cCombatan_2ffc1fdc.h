#pragma once
#include "SP/cDamageDisplay_cAttackerStats.h"
#include "SP/cGonzagoTimer.h"
#include "eastl/mod_range_hashing.h"
namespace EA { class AutoRefCount_SP__cCombatant_; }
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_EA__AutoRefCount_SP__cCombatant___; }
namespace eastl { class hash_EA__AutoRefCount_SP__cCombatant___; }
namespace eastl { class hash_node_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats__0_; }
namespace eastl { class use_first_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats___; }
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "eastl/equal_to_EA__AutoRefCount_SP__cCombatant___.h"
#include "eastl/hash_EA__AutoRefCount_SP__cCombatant___.h"
#include "eastl/hash_node_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats__0_.h"
#include "eastl/pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats_.h"
#include "eastl/use_first_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats___.h"
// Generated from App1.pdb TPI stream - type_index=0x2a846, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_EA__AutoRefCount_SP__cCombatant__eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats__eastl__use_first_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats____eastl__equal_to_EA__AutoRefCount_SP__cCombatant____eastl__hash_EA__AutoRefCount_SP__cCombatant____eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats___ mExtractKey;  // 0x0
        eastl::equal_to_EA__AutoRefCount_SP__cCombatant___ mEqual;  // 0x1
        eastl::hash_EA__AutoRefCount_SP__cCombatant___ m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        eastl::hash_EA__AutoRefCount_SP__cCombatant___ hash_function();
        eastl::equal_to_EA__AutoRefCount_SP__cCombatant___ equal_function();
    protected:
        hash_code_base_EA__AutoRefCount_SP__cCombatant__eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats__eastl__use_first_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats____eastl__equal_to_EA__AutoRefCount_SP__cCombatant____eastl__hash_EA__AutoRefCount_SP__cCombatant____eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats___ *, const eastl::equal_to_EA__AutoRefCount_SP__cCombatant___ *, const eastl::hash_EA__AutoRefCount_SP__cCombatant___ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const EA::AutoRefCount_SP__cCombatant_ *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats__0_ *, unsigned int);
        unsigned int bucket_index(const EA::AutoRefCount_SP__cCombatant_ *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const EA::AutoRefCount_SP__cCombatant_ *, unsigned int, eastl::hash_node_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats__0_ *);
        void copy_code(eastl::hash_node_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats__0_ *, const eastl::hash_node_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats__0_ *);
        void set_code(eastl::hash_node_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats__0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_EA__AutoRefCount_SP__cCombatant__eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats__eastl__use_first_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats____eastl__equal_to_EA__AutoRefCount_SP__cCombatant____eastl__hash_EA__AutoRefCount_SP__cCombatant____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_EA__AutoRefCount_SP__cCombatant__eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats__eastl__use_first_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats____eastl__equal_to_EA__AutoRefCount_SP__cCombatant____eastl__hash_EA__AutoRefCount_SP__cCombatant____eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_EA__AutoRefCount_SP__cCombatant__eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats__eastl__use_first_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats____eastl__equal_to_EA__AutoRefCount_SP__cCombatant____eastl__hash_EA__AutoRefCount_SP__cCombatant____eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
