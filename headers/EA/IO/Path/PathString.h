#pragma once
#include "eastl/fixed_string_wchar_t_96_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c578, size=0xd4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        namespace Path {
            class PathString : public eastl::fixed_string_wchar_t_96_1_
            {
            public:
                PathString(const wchar_t *, const wchar_t *);
                PathString(const wchar_t *, unsigned int);
                PathString(const wchar_t *);
                PathString(const EA::IO::Path::PathString *, unsigned int, unsigned int);
                PathString(const EA::IO::Path::PathString *);
                PathString();
                ~PathString();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(PathString) == 0xd4, "EA::IO::Path::PathString size mismatch vs pre-release PDB");
        }
    }
}
