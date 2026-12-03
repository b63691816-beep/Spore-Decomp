#pragma once
#include "rw/core/filesys/detail/ListNodeS.h"
// Generated from App1.pdb TPI stream - type_index=0x5f57a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class FilterStruct : public rw::core::filesys::detail::ListNodeS
            {
            public:
                FilterStruct(bool8 (__near_c *)(void *, void *), void *, int);
                ~FilterStruct();
                static void * operator new(size_t);
                static void operator delete(void *);
                bool8 (__near_c *func)(void *, void *);  // 0x4
                void * context;  // 0x8
                int tapnum;  // 0xc
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FilterStruct) == 0x10, "rw::core::filesys::FilterStruct size mismatch vs pre-release PDB");
        }
    }
}
