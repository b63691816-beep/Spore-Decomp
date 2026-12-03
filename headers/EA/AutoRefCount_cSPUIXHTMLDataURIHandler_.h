#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3c51f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIXHTMLDataURIHandler;

namespace EA {
    class AutoRefCount_cSPUIXHTMLDataURIHandler_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIXHTMLDataURIHandler * mpObject;  // 0x0
        AutoRefCount_cSPUIXHTMLDataURIHandler_(cSPUIXHTMLDataURIHandler *, EA::AutoRefCount_cSPUIXHTMLDataURIHandler_::NoAddRef);
        AutoRefCount_cSPUIXHTMLDataURIHandler_(const EA::AutoRefCount_cSPUIXHTMLDataURIHandler_ *);
        AutoRefCount_cSPUIXHTMLDataURIHandler_(cSPUIXHTMLDataURIHandler *);
        AutoRefCount_cSPUIXHTMLDataURIHandler_();
        ~AutoRefCount_cSPUIXHTMLDataURIHandler_();
        EA::AutoRefCount_cSPUIXHTMLDataURIHandler_ * operator=(cSPUIXHTMLDataURIHandler *);
        cSPUIXHTMLDataURIHandler * operator*();
        cSPUIXHTMLDataURIHandler * operator->();
        operator cSPUIXHTMLDataURIHandler *();
        void Reset();
        void Attach(cSPUIXHTMLDataURIHandler *);
        cSPUIXHTMLDataURIHandler * Detach();
        void * * AsPPVoidParam();
        cSPUIXHTMLDataURIHandler * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIXHTMLDataURIHandler_) == 0x4, "EA::AutoRefCount_cSPUIXHTMLDataURIHandler_ size mismatch vs pre-release PDB");
}
