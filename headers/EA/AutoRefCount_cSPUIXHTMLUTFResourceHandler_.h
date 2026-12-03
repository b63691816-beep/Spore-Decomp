#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3cb8b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIXHTMLUTFResourceHandler;

namespace EA {
    class AutoRefCount_cSPUIXHTMLUTFResourceHandler_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIXHTMLUTFResourceHandler * mpObject;  // 0x0
        AutoRefCount_cSPUIXHTMLUTFResourceHandler_(cSPUIXHTMLUTFResourceHandler *, EA::AutoRefCount_cSPUIXHTMLUTFResourceHandler_::NoAddRef);
        AutoRefCount_cSPUIXHTMLUTFResourceHandler_(const EA::AutoRefCount_cSPUIXHTMLUTFResourceHandler_ *);
        AutoRefCount_cSPUIXHTMLUTFResourceHandler_(cSPUIXHTMLUTFResourceHandler *);
        AutoRefCount_cSPUIXHTMLUTFResourceHandler_();
        ~AutoRefCount_cSPUIXHTMLUTFResourceHandler_();
        EA::AutoRefCount_cSPUIXHTMLUTFResourceHandler_ * operator=(cSPUIXHTMLUTFResourceHandler *);
        cSPUIXHTMLUTFResourceHandler * operator*();
        cSPUIXHTMLUTFResourceHandler * operator->();
        operator cSPUIXHTMLUTFResourceHandler *();
        void Reset();
        void Attach(cSPUIXHTMLUTFResourceHandler *);
        cSPUIXHTMLUTFResourceHandler * Detach();
        void * * AsPPVoidParam();
        cSPUIXHTMLUTFResourceHandler * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIXHTMLUTFResourceHandler_) == 0x4, "EA::AutoRefCount_cSPUIXHTMLUTFResourceHandler_ size mismatch vs pre-release PDB");
}
