#pragma once
namespace rw { namespace core { namespace arena { class ArenaManagerData; }}}
// Generated from App1.pdb TPI stream - type_index=0x557f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaManager
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                ArenaManager(const rw::core::arena::ArenaManager *);
                ArenaManager();
                virtual ~ArenaManager();
                virtual rw::core::arena::ArenaManagerData * Data();
                virtual rw::core::arena::ArenaManagerData * * SharedData();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ArenaManager) == 0x4, "rw::core::arena::ArenaManager size mismatch vs pre-release PDB");
        }
    }
}
