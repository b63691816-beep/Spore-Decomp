#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5360d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Resource {
            class cJobResultMessage;
        }
    }
}

namespace EA {
    class AutoRefCount_EA__XHTML__Resource__cJobResultMessage_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::XHTML::Resource::cJobResultMessage * mpObject;  // 0x0
        AutoRefCount_EA__XHTML__Resource__cJobResultMessage_(EA::XHTML::Resource::cJobResultMessage *, EA::AutoRefCount_EA__XHTML__Resource__cJobResultMessage_::NoAddRef);
        AutoRefCount_EA__XHTML__Resource__cJobResultMessage_(const EA::AutoRefCount_EA__XHTML__Resource__cJobResultMessage_ *);
        AutoRefCount_EA__XHTML__Resource__cJobResultMessage_(EA::XHTML::Resource::cJobResultMessage *);
        AutoRefCount_EA__XHTML__Resource__cJobResultMessage_();
        ~AutoRefCount_EA__XHTML__Resource__cJobResultMessage_();
        EA::AutoRefCount_EA__XHTML__Resource__cJobResultMessage_ * operator=(EA::XHTML::Resource::cJobResultMessage *);
        EA::XHTML::Resource::cJobResultMessage * operator*();
        EA::XHTML::Resource::cJobResultMessage * operator->();
        operator EA::XHTML::Resource::cJobResultMessage *();
        void Reset();
        void Attach(EA::XHTML::Resource::cJobResultMessage *);
        EA::XHTML::Resource::cJobResultMessage * Detach();
        void * * AsPPVoidParam();
        EA::XHTML::Resource::cJobResultMessage * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__XHTML__Resource__cJobResultMessage_) == 0x4, "EA::AutoRefCount_EA__XHTML__Resource__cJobResultMessage_ size mismatch vs pre-release PDB");
}
