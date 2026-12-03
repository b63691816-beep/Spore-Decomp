#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1bb0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class IHandler
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~IHandler();
            virtual bool8 HandleMessage(unsigned int, void *) = 0;
            IHandler(const EA::Messaging::IHandler *);
            IHandler();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IHandler) == 0x4, "EA::Messaging::IHandler size mismatch vs pre-release PDB");
    }
}
