#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2761a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Clipboard {
        class IData
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~IData();
            virtual unsigned int AddRef() = 0;
            virtual unsigned int Release() = 0;
            virtual unsigned int GetType() = 0;
            virtual const void * GetData() = 0;
            virtual unsigned int GetSize() = 0;
            IData(const EA::Clipboard::IData *);
            IData();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IData) == 0x4, "EA::Clipboard::IData size mismatch vs pre-release PDB");
    }
}
