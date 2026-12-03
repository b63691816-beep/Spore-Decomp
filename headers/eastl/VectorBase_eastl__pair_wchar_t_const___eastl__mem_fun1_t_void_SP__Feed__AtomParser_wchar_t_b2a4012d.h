#pragma once
#include "eastl/allocator.h"
namespace eastl { class pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const_______; }
#include "eastl/mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const_____.h"
#include "eastl/pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const_______.h"
// Generated from App1.pdb TPI stream - type_index=0x10181, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}

namespace eastl {
    class VectorBase_eastl__pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const________eastl__allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const_______ * mpBegin;  // 0x0
        eastl::pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const_______ * mpEnd;  // 0x4
        eastl::pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const_______ * mpCapacity;  // 0x8
        eastl::allocator mAllocator;  // 0xc
    public:
        VectorBase_eastl__pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const________eastl__allocator_(const eastl::VectorBase_eastl__pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const________eastl__allocator_ *);
        VectorBase_eastl__pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const________eastl__allocator_(unsigned int, const eastl::allocator *);
        VectorBase_eastl__pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const________eastl__allocator_(const eastl::allocator *);
        ~VectorBase_eastl__pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const________eastl__allocator_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        eastl::pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const_______ * DoAllocate(unsigned int);
        void DoFree(eastl::pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const_______ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_eastl__pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const________eastl__allocator_) == 0x10, "eastl::VectorBase_eastl__pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const________eastl__allocator_ size mismatch vs pre-release PDB");
}
