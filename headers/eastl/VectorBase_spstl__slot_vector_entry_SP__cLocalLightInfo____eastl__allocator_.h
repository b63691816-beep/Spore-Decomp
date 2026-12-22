#pragma once
namespace SP { class cLocalLightInfo; }
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x46c89, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}

namespace eastl {
    class VectorBase_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * mpBegin;  // 0x0
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * mpEnd;  // 0x4
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * mpCapacity;  // 0x8
        eastl::allocator mAllocator;  // 0xc
    public:
        VectorBase_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_(const eastl::VectorBase_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_ *);
        VectorBase_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_(unsigned int, const eastl::allocator *);
        VectorBase_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_(const eastl::allocator *);
        ~VectorBase_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * DoAllocate(unsigned int);
        void DoFree(spstl::slot_vector_entry<SP::cLocalLightInfo> * *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_) == 0x10, "eastl::VectorBase_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_ size mismatch vs pre-release PDB");
}
