#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3cb39, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Resource {
            class Factory;
        }
    }
}

namespace EA {
    class AutoRefCount_EA__XHTML__Resource__Factory_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::XHTML::Resource::Factory * mpObject;  // 0x0
        AutoRefCount_EA__XHTML__Resource__Factory_(EA::XHTML::Resource::Factory *, EA::AutoRefCount_EA__XHTML__Resource__Factory_::NoAddRef);
        AutoRefCount_EA__XHTML__Resource__Factory_(const EA::AutoRefCount_EA__XHTML__Resource__Factory_ *);
        AutoRefCount_EA__XHTML__Resource__Factory_(EA::XHTML::Resource::Factory *);
        AutoRefCount_EA__XHTML__Resource__Factory_();
        ~AutoRefCount_EA__XHTML__Resource__Factory_();
        EA::AutoRefCount_EA__XHTML__Resource__Factory_ * operator=(EA::XHTML::Resource::Factory *);
        EA::XHTML::Resource::Factory * operator*();
        EA::XHTML::Resource::Factory * operator->();
        operator EA::XHTML::Resource::Factory *();
        void Reset();
        void Attach(EA::XHTML::Resource::Factory *);
        EA::XHTML::Resource::Factory * Detach();
        void * * AsPPVoidParam();
        EA::XHTML::Resource::Factory * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__XHTML__Resource__Factory_) == 0x4, "EA::AutoRefCount_EA__XHTML__Resource__Factory_ size mismatch vs pre-release PDB");
}
