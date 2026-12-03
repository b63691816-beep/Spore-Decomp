#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3e734, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPMultipartFormDataPostBodyStream;
    }
}

namespace EA {
    class AutoRefCount_EA__Internet__HTTPMultipartFormDataPostBodyStream_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Internet::HTTPMultipartFormDataPostBodyStream * mpObject;  // 0x0
        AutoRefCount_EA__Internet__HTTPMultipartFormDataPostBodyStream_(EA::Internet::HTTPMultipartFormDataPostBodyStream *, EA::AutoRefCount_EA__Internet__HTTPMultipartFormDataPostBodyStream_::NoAddRef);
        AutoRefCount_EA__Internet__HTTPMultipartFormDataPostBodyStream_(const EA::AutoRefCount_EA__Internet__HTTPMultipartFormDataPostBodyStream_ *);
        AutoRefCount_EA__Internet__HTTPMultipartFormDataPostBodyStream_(EA::Internet::HTTPMultipartFormDataPostBodyStream *);
        AutoRefCount_EA__Internet__HTTPMultipartFormDataPostBodyStream_();
        ~AutoRefCount_EA__Internet__HTTPMultipartFormDataPostBodyStream_();
        EA::AutoRefCount_EA__Internet__HTTPMultipartFormDataPostBodyStream_ * operator=(EA::Internet::HTTPMultipartFormDataPostBodyStream *);
        EA::Internet::HTTPMultipartFormDataPostBodyStream * operator*();
        EA::Internet::HTTPMultipartFormDataPostBodyStream * operator->();
        operator EA::Internet::HTTPMultipartFormDataPostBodyStream *();
        void Reset();
        void Attach(EA::Internet::HTTPMultipartFormDataPostBodyStream *);
        EA::Internet::HTTPMultipartFormDataPostBodyStream * Detach();
        void * * AsPPVoidParam();
        EA::Internet::HTTPMultipartFormDataPostBodyStream * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Internet__HTTPMultipartFormDataPostBodyStream_) == 0x4, "EA::AutoRefCount_EA__Internet__HTTPMultipartFormDataPostBodyStream_ size mismatch vs pre-release PDB");
}
