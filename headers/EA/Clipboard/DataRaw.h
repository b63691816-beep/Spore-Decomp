#pragma once
#include "EA/Clipboard/DataBasic.h"
// Generated from App1.pdb TPI stream - type_index=0x547f9, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Clipboard {
        class DataRaw : public EA::Clipboard::DataBasic
        {
        public:
            DataRaw(const EA::Clipboard::DataRaw *);
            DataRaw(const void *, unsigned int);
            virtual const void * GetData();
            virtual unsigned int GetSize();
        protected:
            unsigned int mnDataSize;  // 0xc
            unsigned char mData[1];  // 0x10
        public:
            virtual ~DataRaw();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DataRaw) == 0x14, "EA::Clipboard::DataRaw size mismatch vs pre-release PDB");
    }
}
