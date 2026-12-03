#pragma once
namespace eastl { class allocator; }
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x4594, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator : public eastl::allocator
    {
    public:
        sp_vector_allocator(const eastl::sp_vector_allocator *);
        sp_vector_allocator(const eastl::allocator *);
        sp_vector_allocator(const char *);
        sp_vector_allocator();
        void deallocate(void *, unsigned int);
        bool8 operator==(const eastl::sp_vector_allocator *);
        bool8 operator!=(const eastl::sp_vector_allocator *);
    };

    static_assert(sizeof(sp_vector_allocator) == 0x4, "eastl::sp_vector_allocator size mismatch vs pre-release PDB");
}
