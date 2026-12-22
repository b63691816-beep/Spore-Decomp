#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3c5ae, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            class Stylesheet;
        }
    }
}

namespace EA {
    class AutoRefCount_EA__XHTML__Style__Stylesheet_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::XHTML::Style::Stylesheet * mpObject;  // 0x0
        AutoRefCount_EA__XHTML__Style__Stylesheet_(EA::XHTML::Style::Stylesheet *, EA::AutoRefCount_EA__XHTML__Style__Stylesheet_::NoAddRef);
        AutoRefCount_EA__XHTML__Style__Stylesheet_(const EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *);
        AutoRefCount_EA__XHTML__Style__Stylesheet_(EA::XHTML::Style::Stylesheet *);
        AutoRefCount_EA__XHTML__Style__Stylesheet_();
        ~AutoRefCount_EA__XHTML__Style__Stylesheet_();
        EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * operator=(EA::XHTML::Style::Stylesheet *);
        EA::XHTML::Style::Stylesheet * operator*();
        EA::XHTML::Style::Stylesheet * operator->();
        operator EA::XHTML::Style::Stylesheet *();
        void Reset();
        void Attach(EA::XHTML::Style::Stylesheet *);
        EA::XHTML::Style::Stylesheet * Detach();
        void * * AsPPVoidParam();
        EA::XHTML::Style::Stylesheet * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__XHTML__Style__Stylesheet_) == 0x4, "EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ size mismatch vs pre-release PDB");
}
