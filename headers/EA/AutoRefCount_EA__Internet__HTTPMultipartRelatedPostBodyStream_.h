#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3e6fe, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPMultipartRelatedPostBodyStream;
    }
}

namespace EA {
    class AutoRefCount_EA__Internet__HTTPMultipartRelatedPostBodyStream_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Internet::HTTPMultipartRelatedPostBodyStream * mpObject;  // 0x0
        AutoRefCount_EA__Internet__HTTPMultipartRelatedPostBodyStream_(EA::Internet::HTTPMultipartRelatedPostBodyStream *, EA::AutoRefCount_EA__Internet__HTTPMultipartRelatedPostBodyStream_::NoAddRef);
        AutoRefCount_EA__Internet__HTTPMultipartRelatedPostBodyStream_(const EA::AutoRefCount_EA__Internet__HTTPMultipartRelatedPostBodyStream_ *);
        AutoRefCount_EA__Internet__HTTPMultipartRelatedPostBodyStream_(EA::Internet::HTTPMultipartRelatedPostBodyStream *);
        AutoRefCount_EA__Internet__HTTPMultipartRelatedPostBodyStream_();
        ~AutoRefCount_EA__Internet__HTTPMultipartRelatedPostBodyStream_();
        EA::AutoRefCount_EA__Internet__HTTPMultipartRelatedPostBodyStream_ * operator=(EA::Internet::HTTPMultipartRelatedPostBodyStream *);
        EA::Internet::HTTPMultipartRelatedPostBodyStream * operator*();
        EA::Internet::HTTPMultipartRelatedPostBodyStream * operator->();
        operator EA::Internet::HTTPMultipartRelatedPostBodyStream *();
        void Reset();
        void Attach(EA::Internet::HTTPMultipartRelatedPostBodyStream *);
        EA::Internet::HTTPMultipartRelatedPostBodyStream * Detach();
        void * * AsPPVoidParam();
        EA::Internet::HTTPMultipartRelatedPostBodyStream * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Internet__HTTPMultipartRelatedPostBodyStream_) == 0x4, "EA::AutoRefCount_EA__Internet__HTTPMultipartRelatedPostBodyStream_ size mismatch vs pre-release PDB");
}
