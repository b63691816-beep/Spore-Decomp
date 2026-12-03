#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3c5ca, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Resource {
            class FileHandler;
        }
    }
}

namespace EA {
    class AutoRefCount_EA__XHTML__Resource__FileHandler_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::XHTML::Resource::FileHandler * mpObject;  // 0x0
        AutoRefCount_EA__XHTML__Resource__FileHandler_(EA::XHTML::Resource::FileHandler *, EA::AutoRefCount_EA__XHTML__Resource__FileHandler_::NoAddRef);
        AutoRefCount_EA__XHTML__Resource__FileHandler_(const EA::AutoRefCount_EA__XHTML__Resource__FileHandler_ *);
        AutoRefCount_EA__XHTML__Resource__FileHandler_(EA::XHTML::Resource::FileHandler *);
        AutoRefCount_EA__XHTML__Resource__FileHandler_();
        ~AutoRefCount_EA__XHTML__Resource__FileHandler_();
        EA::AutoRefCount_EA__XHTML__Resource__FileHandler_ * operator=(EA::XHTML::Resource::FileHandler *);
        EA::XHTML::Resource::FileHandler * operator*();
        EA::XHTML::Resource::FileHandler * operator->();
        operator EA::XHTML::Resource::FileHandler *();
        void Reset();
        void Attach(EA::XHTML::Resource::FileHandler *);
        EA::XHTML::Resource::FileHandler * Detach();
        void * * AsPPVoidParam();
        EA::XHTML::Resource::FileHandler * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__XHTML__Resource__FileHandler_) == 0x4, "EA::AutoRefCount_EA__XHTML__Resource__FileHandler_ size mismatch vs pre-release PDB");
}
