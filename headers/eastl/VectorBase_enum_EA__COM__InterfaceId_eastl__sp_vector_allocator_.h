#pragma once
#include "EA/COM/InterfaceId.h"
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x111e9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        enum InterfaceId;
    }
}
namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        EA::COM::InterfaceId * mpBegin;  // 0x0
        EA::COM::InterfaceId * mpEnd;  // 0x4
        EA::COM::InterfaceId * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_(const eastl::VectorBase_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_ *);
        VectorBase_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        EA::COM::InterfaceId * DoAllocate(unsigned int);
        void DoFree(EA::COM::InterfaceId *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
