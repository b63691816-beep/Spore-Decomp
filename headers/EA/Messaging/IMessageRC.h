#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ba3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class IMessageRC
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~IMessageRC();
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            IMessageRC(const EA::Messaging::IMessageRC *);
            IMessageRC();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IMessageRC) == 0x4, "EA::Messaging::IMessageRC size mismatch vs pre-release PDB");
    }
}
