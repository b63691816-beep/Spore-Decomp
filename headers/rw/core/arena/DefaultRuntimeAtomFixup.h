#pragma once
#include "rw/core/atom/FixupAtoms.h"
// Generated from App1.pdb TPI stream - type_index=0x5f5d1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class DefaultRuntimeAtomFixup : public rw::core::atom::FixupAtoms
            {
            protected:
                virtual unsigned short At(const char *);
            public:
                DefaultRuntimeAtomFixup(const rw::core::arena::DefaultRuntimeAtomFixup *);
                DefaultRuntimeAtomFixup();
                virtual ~DefaultRuntimeAtomFixup();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(DefaultRuntimeAtomFixup) == 0x4, "rw::core::arena::DefaultRuntimeAtomFixup size mismatch vs pre-release PDB");
        }
    }
}
