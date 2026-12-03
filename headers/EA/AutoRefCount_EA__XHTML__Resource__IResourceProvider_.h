#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5363f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Resource {
            class IResourceProvider;
        }
    }
}

namespace EA {
    class AutoRefCount_EA__XHTML__Resource__IResourceProvider_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::XHTML::Resource::IResourceProvider * mpObject;  // 0x0
        AutoRefCount_EA__XHTML__Resource__IResourceProvider_(EA::XHTML::Resource::IResourceProvider *, EA::AutoRefCount_EA__XHTML__Resource__IResourceProvider_::NoAddRef);
        AutoRefCount_EA__XHTML__Resource__IResourceProvider_(const EA::AutoRefCount_EA__XHTML__Resource__IResourceProvider_ *);
        AutoRefCount_EA__XHTML__Resource__IResourceProvider_(EA::XHTML::Resource::IResourceProvider *);
        AutoRefCount_EA__XHTML__Resource__IResourceProvider_();
        ~AutoRefCount_EA__XHTML__Resource__IResourceProvider_();
        EA::AutoRefCount_EA__XHTML__Resource__IResourceProvider_ * operator=(EA::XHTML::Resource::IResourceProvider *);
        EA::XHTML::Resource::IResourceProvider * operator*();
        EA::XHTML::Resource::IResourceProvider * operator->();
        operator EA::XHTML::Resource::IResourceProvider *();
        void Reset();
        void Attach(EA::XHTML::Resource::IResourceProvider *);
        EA::XHTML::Resource::IResourceProvider * Detach();
        void * * AsPPVoidParam();
        EA::XHTML::Resource::IResourceProvider * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__XHTML__Resource__IResourceProvider_) == 0x4, "EA::AutoRefCount_EA__XHTML__Resource__IResourceProvider_ size mismatch vs pre-release PDB");
}
