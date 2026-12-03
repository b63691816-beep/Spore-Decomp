#pragma once
namespace SP { namespace Pollen { class cServerResponse; }}
#include "eastl/unary_function_SP__Pollen__cServerResponse___void_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e56d, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mem_fun_t_void_SP__Pollen__cServerResponse_ : public eastl::unary_function_SP__Pollen__cServerResponse___void_
    {
    public:
        mem_fun_t_void_SP__Pollen__cServerResponse_(void (__thiscall *)(void));
        void operator()(SP::Pollen::cServerResponse *);
    protected:
        void (__thiscall *mpMemberFunction)(void);  // 0x0
        int mMemberPtrAdjust;  // 0x4  (MSVC pointer-to-member-function = {code ptr, this-adjustor}; PDB size 8, dump had a plain function pointer)
    };

    static_assert(sizeof(mem_fun_t_void_SP__Pollen__cServerResponse_) == 0x8, "eastl::mem_fun_t_void_SP__Pollen__cServerResponse_ size mismatch vs pre-release PDB");
}
