#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1fda, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class ISerializer
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual void * Allocate(unsigned int, unsigned int) = 0;
            virtual ~ISerializer();
            ISerializer(const EA::UTFWin::ISerializer *);
            ISerializer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ISerializer) == 0x4, "EA::UTFWin::ISerializer size mismatch vs pre-release PDB");
    }
}
