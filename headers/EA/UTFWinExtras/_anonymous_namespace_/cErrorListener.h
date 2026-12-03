#pragma once
#include "EA/XHTML/ErrorListener.h"
// Generated from App1.pdb TPI stream - type_index=0x56d1e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinExtras {
        namespace {
            class cErrorListener : public EA::XHTML::ErrorListener
            {
            public:
                virtual void ReportError(unsigned int, const wchar_t *, int, int, const wchar_t *);
                cErrorListener(const cErrorListener *);
                cErrorListener();
                virtual ~cErrorListener();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(cErrorListener) == 0x4, "EA::UTFWinExtras::cErrorListener size mismatch vs pre-release PDB");
        }
    }
}
