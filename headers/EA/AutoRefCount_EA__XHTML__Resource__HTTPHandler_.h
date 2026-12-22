#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3cabd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Resource {
            class HTTPHandler;
        }
    }
}

namespace EA {
    class AutoRefCount_EA__XHTML__Resource__HTTPHandler_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::XHTML::Resource::HTTPHandler * mpObject;  // 0x0
        AutoRefCount_EA__XHTML__Resource__HTTPHandler_(EA::XHTML::Resource::HTTPHandler *, EA::AutoRefCount_EA__XHTML__Resource__HTTPHandler_::NoAddRef);
        AutoRefCount_EA__XHTML__Resource__HTTPHandler_(const EA::AutoRefCount_EA__XHTML__Resource__HTTPHandler_ *);
        AutoRefCount_EA__XHTML__Resource__HTTPHandler_(EA::XHTML::Resource::HTTPHandler *);
        AutoRefCount_EA__XHTML__Resource__HTTPHandler_();
        ~AutoRefCount_EA__XHTML__Resource__HTTPHandler_();
        EA::AutoRefCount_EA__XHTML__Resource__HTTPHandler_ * operator=(EA::XHTML::Resource::HTTPHandler *);
        EA::XHTML::Resource::HTTPHandler * operator*();
        EA::XHTML::Resource::HTTPHandler * operator->();
        operator EA::XHTML::Resource::HTTPHandler *();
        void Reset();
        void Attach(EA::XHTML::Resource::HTTPHandler *);
        EA::XHTML::Resource::HTTPHandler * Detach();
        void * * AsPPVoidParam();
        EA::XHTML::Resource::HTTPHandler * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__XHTML__Resource__HTTPHandler_) == 0x4, "EA::AutoRefCount_EA__XHTML__Resource__HTTPHandler_ size mismatch vs pre-release PDB");
}
