#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3caed, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Document;
        }
    }
}

namespace EA {
    class AutoRefCount_EA__XHTML__DOM__Document_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::XHTML::DOM::Document * mpObject;  // 0x0
        AutoRefCount_EA__XHTML__DOM__Document_(EA::XHTML::DOM::Document *, EA::AutoRefCount_EA__XHTML__DOM__Document_::NoAddRef);
        AutoRefCount_EA__XHTML__DOM__Document_(const EA::AutoRefCount_EA__XHTML__DOM__Document_ *);
        AutoRefCount_EA__XHTML__DOM__Document_(EA::XHTML::DOM::Document *);
        AutoRefCount_EA__XHTML__DOM__Document_();
        ~AutoRefCount_EA__XHTML__DOM__Document_();
        EA::AutoRefCount_EA__XHTML__DOM__Document_ * operator=(EA::XHTML::DOM::Document *);
        EA::XHTML::DOM::Document * operator*();
        EA::XHTML::DOM::Document * operator->();
        operator EA::XHTML::DOM::Document *();
        void Reset();
        void Attach(EA::XHTML::DOM::Document *);
        EA::XHTML::DOM::Document * Detach();
        void * * AsPPVoidParam();
        EA::XHTML::DOM::Document * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__XHTML__DOM__Document_) == 0x4, "EA::AutoRefCount_EA__XHTML__DOM__Document_ size mismatch vs pre-release PDB");
}
