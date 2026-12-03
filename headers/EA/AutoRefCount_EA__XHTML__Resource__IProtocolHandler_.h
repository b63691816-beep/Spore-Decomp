#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3c5e6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Resource {
            class IProtocolHandler;
        }
    }
}

namespace EA {
    class AutoRefCount_EA__XHTML__Resource__IProtocolHandler_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::XHTML::Resource::IProtocolHandler * mpObject;  // 0x0
        AutoRefCount_EA__XHTML__Resource__IProtocolHandler_(EA::XHTML::Resource::IProtocolHandler *, EA::AutoRefCount_EA__XHTML__Resource__IProtocolHandler_::NoAddRef);
        AutoRefCount_EA__XHTML__Resource__IProtocolHandler_(const EA::AutoRefCount_EA__XHTML__Resource__IProtocolHandler_ *);
        AutoRefCount_EA__XHTML__Resource__IProtocolHandler_(EA::XHTML::Resource::IProtocolHandler *);
        AutoRefCount_EA__XHTML__Resource__IProtocolHandler_();
        ~AutoRefCount_EA__XHTML__Resource__IProtocolHandler_();
        EA::AutoRefCount_EA__XHTML__Resource__IProtocolHandler_ * operator=(EA::XHTML::Resource::IProtocolHandler *);
        EA::XHTML::Resource::IProtocolHandler * operator*();
        EA::XHTML::Resource::IProtocolHandler * operator->();
        operator EA::XHTML::Resource::IProtocolHandler *();
        void Reset();
        void Attach(EA::XHTML::Resource::IProtocolHandler *);
        EA::XHTML::Resource::IProtocolHandler * Detach();
        void * * AsPPVoidParam();
        EA::XHTML::Resource::IProtocolHandler * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__XHTML__Resource__IProtocolHandler_) == 0x4, "EA::AutoRefCount_EA__XHTML__Resource__IProtocolHandler_ size mismatch vs pre-release PDB");
}
