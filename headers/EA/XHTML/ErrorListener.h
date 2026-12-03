#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3caa2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        class ErrorListener
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~ErrorListener();
            virtual void ReportError(unsigned int, const wchar_t *, int, int, const wchar_t *) = 0;
            ErrorListener(const EA::XHTML::ErrorListener *);
            ErrorListener();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ErrorListener) == 0x4, "EA::XHTML::ErrorListener size mismatch vs pre-release PDB");
    }
}
