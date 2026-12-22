#pragma once
#include "rw/core/atom/UnfixRefixAtoms.h"
// Generated from App1.pdb TPI stream - type_index=0x5f5e0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class DefaultRuntimeUnfixRefixAtoms : public rw::core::atom::UnfixRefixAtoms
            {
            protected:
                virtual unsigned short At(const void *, const char *);
                virtual const char * At(const void *, unsigned short);
            public:
                DefaultRuntimeUnfixRefixAtoms(const rw::core::arena::DefaultRuntimeUnfixRefixAtoms *);
                DefaultRuntimeUnfixRefixAtoms();
                virtual ~DefaultRuntimeUnfixRefixAtoms();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(DefaultRuntimeUnfixRefixAtoms) == 0x4, "rw::core::arena::DefaultRuntimeUnfixRefixAtoms size mismatch vs pre-release PDB");
        }
    }
}
