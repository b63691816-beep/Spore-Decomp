#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3c503, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Resource {
            class IAuthenticationService;
        }
    }
}

namespace EA {
    class AutoRefCount_EA__XHTML__Resource__IAuthenticationService_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::XHTML::Resource::IAuthenticationService * mpObject;  // 0x0
        AutoRefCount_EA__XHTML__Resource__IAuthenticationService_(EA::XHTML::Resource::IAuthenticationService *, EA::AutoRefCount_EA__XHTML__Resource__IAuthenticationService_::NoAddRef);
        AutoRefCount_EA__XHTML__Resource__IAuthenticationService_(const EA::AutoRefCount_EA__XHTML__Resource__IAuthenticationService_ *);
        AutoRefCount_EA__XHTML__Resource__IAuthenticationService_(EA::XHTML::Resource::IAuthenticationService *);
        AutoRefCount_EA__XHTML__Resource__IAuthenticationService_();
        ~AutoRefCount_EA__XHTML__Resource__IAuthenticationService_();
        EA::AutoRefCount_EA__XHTML__Resource__IAuthenticationService_ * operator=(EA::XHTML::Resource::IAuthenticationService *);
        EA::XHTML::Resource::IAuthenticationService * operator*();
        EA::XHTML::Resource::IAuthenticationService * operator->();
        operator EA::XHTML::Resource::IAuthenticationService *();
        void Reset();
        void Attach(EA::XHTML::Resource::IAuthenticationService *);
        EA::XHTML::Resource::IAuthenticationService * Detach();
        void * * AsPPVoidParam();
        EA::XHTML::Resource::IAuthenticationService * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__XHTML__Resource__IAuthenticationService_) == 0x4, "EA::AutoRefCount_EA__XHTML__Resource__IAuthenticationService_ size mismatch vs pre-release PDB");
}
