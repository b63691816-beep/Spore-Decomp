#pragma once
namespace EA { namespace Audio { class PrimitiveRegister; }}
namespace EA { class AutoRefCount_EA__ResourceMan__Record_; }
#include "EA/AutoRefCount_EA__ResourceMan__Record_.h"
// Generated from App1.pdb TPI stream - type_index=0x5bdc2, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class uninitialized_move_impl_1_std__random_access_iterator_tag_
    {
    public:
        static EA::AutoRefCount_EA__ResourceMan__Record_ * do_move_start(EA::AutoRefCount_EA__ResourceMan__Record_ *, EA::AutoRefCount_EA__ResourceMan__Record_ *, EA::AutoRefCount_EA__ResourceMan__Record_ *);
        static EA::Audio::PrimitiveRegister * * do_move_start(EA::Audio::PrimitiveRegister * *, EA::Audio::PrimitiveRegister * *, EA::Audio::PrimitiveRegister * *);
        static EA::AutoRefCount_EA__ResourceMan__Record_ * do_move_commit(EA::AutoRefCount_EA__ResourceMan__Record_ *, EA::AutoRefCount_EA__ResourceMan__Record_ *, EA::AutoRefCount_EA__ResourceMan__Record_ *);
        static EA::Audio::PrimitiveRegister * * do_move_commit(EA::Audio::PrimitiveRegister * *, EA::Audio::PrimitiveRegister * *, EA::Audio::PrimitiveRegister * *);
    };

    static_assert(sizeof(uninitialized_move_impl_1_std__random_access_iterator_tag_) == 0x1, "eastl::uninitialized_move_impl_1_std__random_access_iterator_tag_ size mismatch vs pre-release PDB");
}
