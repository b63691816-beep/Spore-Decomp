#pragma once
namespace EA { namespace Audio { namespace Eapd { class Allocator; }}}
#include "EA/Audio/Eapd/FixedHashtableAllocator_12_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_multimap_unsigned_int_EA__Audio__Eapd___class_____eastl__hash_unsigned_int__eastl__eq_a0fe86db.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c4bf, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class fixed_hash_multimap_unsigned_int_EA__Audio__Eapd___class_____eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ : public eastl::hash_multimap_unsigned_int_EA__Audio__Eapd___class_____eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__EA__Audio__Eapd__FixedHashtableAllocator_12__0_
            {
            public:
                fixed_hash_multimap_unsigned_int_EA__Audio__Eapd___class_____eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_(const EA::Audio::Eapd::fixed_hash_multimap_unsigned_int_EA__Audio__Eapd___class_____eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ *);
                fixed_hash_multimap_unsigned_int_EA__Audio__Eapd___class_____eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_(const char *);
                bool8 Init(unsigned int, EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::Allocator *);
                unsigned int CurrentSize();
                unsigned int PeakSize();
                ~fixed_hash_multimap_unsigned_int_EA__Audio__Eapd___class_____eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_();
                void __dflt_ctor_closure();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(fixed_hash_multimap_unsigned_int_EA__Audio__Eapd___class_____eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_) == 0x54, "EA::Audio::Eapd::fixed_hash_multimap_unsigned_int_EA__Audio__Eapd___class_____eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ size mismatch vs pre-release PDB");
        }
    }
}
