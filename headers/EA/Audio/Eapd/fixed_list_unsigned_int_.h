#pragma once
namespace EA { namespace Audio { namespace Eapd { class Allocator; }}}
#include "EA/Audio/Eapd/FixedStlAllocator_12_.h"
#include "eastl/list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___.h"
// Generated from App1.pdb TPI stream - type_index=0x5c902, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class fixed_list_unsigned_int_ : public eastl::list_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___
            {
            public:
                fixed_list_unsigned_int_(const EA::Audio::Eapd::fixed_list_unsigned_int_ *);
                fixed_list_unsigned_int_(const char *);
                bool8 Init(unsigned int, EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::Allocator *);
                unsigned int CurrentSize();
                unsigned int PeakSize();
                ~fixed_list_unsigned_int_();
                void __dflt_ctor_closure();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(fixed_list_unsigned_int_) == 0x38, "EA::Audio::Eapd::fixed_list_unsigned_int_ size mismatch vs pre-release PDB");
        }
    }
}
