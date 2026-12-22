#pragma once
namespace SP { namespace Feed { class AtomParser; }}
#include "eastl/unary_function_SP__Feed__AtomParser___void_.h"
// Generated from App1.pdb TPI stream - type_index=0x100d0, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mem_fun_t_void_SP__Feed__AtomParser_ : public eastl::unary_function_SP__Feed__AtomParser___void_
    {
    public:
        mem_fun_t_void_SP__Feed__AtomParser_(void (__thiscall *)(void));
        void operator()(SP::Feed::AtomParser *);
    protected:
        void (__thiscall *mpMemberFunction)(void);  // 0x0
        int mMemberPtrAdjust;  // 0x4  (MSVC pointer-to-member-function = {code ptr, this-adjustor}; PDB size 8, dump had a plain function pointer)
    };

    static_assert(sizeof(mem_fun_t_void_SP__Feed__AtomParser_) == 0x8, "eastl::mem_fun_t_void_SP__Feed__AtomParser_ size mismatch vs pre-release PDB");
}
