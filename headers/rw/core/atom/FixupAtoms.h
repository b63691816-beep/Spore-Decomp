#pragma once
namespace rw { namespace core { namespace atom { class StaticAtomTable; }}}
// Generated from App1.pdb TPI stream - type_index=0x5f525, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace atom {
            class FixupAtoms
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual ~FixupAtoms();
                unsigned short Fixup(unsigned short, const rw::core::atom::StaticAtomTable *);
            protected:
                virtual unsigned short At(const char *) = 0;
            public:
                FixupAtoms(const rw::core::atom::FixupAtoms *);
                FixupAtoms();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FixupAtoms) == 0x4, "rw::core::atom::FixupAtoms size mismatch vs pre-release PDB");
        }
    }
}
