#pragma once
#include "EA/Clipboard/IData.h"
// Generated from App1.pdb TPI stream - type_index=0x54812, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Clipboard {
        class DataBasic : public EA::Clipboard::IData
        {
        public:
            DataBasic(const EA::Clipboard::DataBasic *);
            DataBasic(unsigned int);
            virtual unsigned int AddRef();
            virtual unsigned int Release();
            virtual unsigned int GetType();
        protected:
            unsigned int mnType;  // 0x4
            unsigned int mnRefCount;  // 0x8
        public:
            virtual ~DataBasic();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DataBasic) == 0xc, "EA::Clipboard::DataBasic size mismatch vs pre-release PDB");
    }
}
