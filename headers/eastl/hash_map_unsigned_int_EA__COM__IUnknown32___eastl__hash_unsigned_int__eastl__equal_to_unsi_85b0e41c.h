#pragma once
namespace EA { namespace COM { class IUnknown32; }}
namespace eastl { class allocator; }
namespace eastl { class equal_to_unsigned_int_; }
namespace eastl { class hash_unsigned_int_; }
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__COM__IUnknown32____eastl__alloc_ab956406.h"
#include "eastl/pair_unsigned_int_const__EA__COM__IUnknown32___.h"
#include "eastl/use_first_eastl__pair_unsigned_int_const__EA__COM__IUnknown32_____.h"
// Generated from App1.pdb TPI stream - type_index=0x57043, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hash_map_unsigned_int_EA__COM__IUnknown32___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ : public eastl::hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__COM__IUnknown32____eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__EA__COM__IUnknown32______eastl__equal_to_unsigned_int__eastl__hash_unsigned_int__eastl__mod_range_hashing_eastl__default_ranged_hash_eastl__prime_rehash_policy_0_1_1_
    {
    public:
        hash_map_unsigned_int_EA__COM__IUnknown32___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_(const eastl::hash_map_unsigned_int_EA__COM__IUnknown32___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ *);
        hash_map_unsigned_int_EA__COM__IUnknown32___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_(unsigned int, const eastl::hash_unsigned_int_ *, const eastl::equal_to_unsigned_int_ *, const eastl::allocator *);
        hash_map_unsigned_int_EA__COM__IUnknown32___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_(const eastl::allocator *);
        EA::COM::IUnknown32 * * operator[](const unsigned int *);
        ~hash_map_unsigned_int_EA__COM__IUnknown32___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hash_map_unsigned_int_EA__COM__IUnknown32___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_) == 0x20, "eastl::hash_map_unsigned_int_EA__COM__IUnknown32___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ size mismatch vs pre-release PDB");
}
