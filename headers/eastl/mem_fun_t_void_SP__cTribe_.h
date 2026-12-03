#pragma once
namespace SP { class cTribe; }
#include "eastl/unary_function_SP__cTribe___void_.h"
// Generated from App1.pdb TPI stream - type_index=0x2838f, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mem_fun_t_void_SP__cTribe_ : public eastl::unary_function_SP__cTribe___void_
    {
    public:
        mem_fun_t_void_SP__cTribe_(void (__thiscall *)(void));
        void operator()(SP::cTribe *);
    protected:
        void (__thiscall *mpMemberFunction)(void);  // 0x0
        int mMemberPtrAdjust;  // 0x4  (MSVC pointer-to-member-function = {code ptr, this-adjustor}; PDB size 8, dump had a plain function pointer)
    };

    static_assert(sizeof(mem_fun_t_void_SP__cTribe_) == 0x8, "eastl::mem_fun_t_void_SP__cTribe_ size mismatch vs pre-release PDB");
}
