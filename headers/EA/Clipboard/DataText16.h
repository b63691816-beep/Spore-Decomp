#pragma once
#include "EA/Clipboard/DataRaw.h"
// Generated from App1.pdb TPI stream - type_index=0x5482e, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Clipboard {
        class DataText16 : public EA::Clipboard::DataRaw
        {
        public:
            DataText16(const EA::Clipboard::DataText16 *);
            DataText16(const wchar_t *, unsigned int);
            static EA::Clipboard::DataText16 * CreateDataText16(const wchar_t *, unsigned int);
            virtual ~DataText16();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DataText16) == 0x14, "EA::Clipboard::DataText16 size mismatch vs pre-release PDB");
    }
}
