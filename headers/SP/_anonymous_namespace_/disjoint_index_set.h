#pragma once
#include "eastl/vector_unsigned_short_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2caff, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class disjoint_index_set : public eastl::vector_unsigned_short_eastl__sp_vector_allocator_
        {
        private:
            void remap_to_root(unsigned short, unsigned short);
        public:
            disjoint_index_set(const disjoint_index_set *);
            disjoint_index_set(int);
            unsigned short root(unsigned short);
            unsigned short merge(unsigned short, unsigned short);
            int flatten(int, int);
            ~disjoint_index_set();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(disjoint_index_set) == 0x10, "SP::disjoint_index_set size mismatch vs pre-release PDB");
    }
}
