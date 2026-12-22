#pragma once
#include "EA/Clipboard/DataRaw.h"
// Generated from App1.pdb TPI stream - type_index=0x54820, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Clipboard {
        class DataText8 : public EA::Clipboard::DataRaw
        {
        public:
            DataText8(const EA::Clipboard::DataText8 *);
            DataText8(const char *, unsigned int);
            static EA::Clipboard::DataText8 * CreateDataText8(const char *, unsigned int);
            virtual ~DataText8();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DataText8) == 0x14, "EA::Clipboard::DataText8 size mismatch vs pre-release PDB");
    }
}
