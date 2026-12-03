#pragma once
namespace EA { namespace ResourceMan { class Key; }}
// Generated from App1.pdb TPI stream - type_index=0x279a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class KeyFilter
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~KeyFilter();
            virtual bool8 IsKeyIncluded(const EA::ResourceMan::Key *) = 0;
            KeyFilter(const EA::ResourceMan::KeyFilter *);
            KeyFilter();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(KeyFilter) == 0x4, "EA::ResourceMan::KeyFilter size mismatch vs pre-release PDB");
    }
}
