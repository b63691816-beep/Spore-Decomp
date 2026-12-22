#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3e719, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPFormURLEncodedPostBodyStream;
    }
}

namespace EA {
    class AutoRefCount_EA__Internet__HTTPFormURLEncodedPostBodyStream_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Internet::HTTPFormURLEncodedPostBodyStream * mpObject;  // 0x0
        AutoRefCount_EA__Internet__HTTPFormURLEncodedPostBodyStream_(EA::Internet::HTTPFormURLEncodedPostBodyStream *, EA::AutoRefCount_EA__Internet__HTTPFormURLEncodedPostBodyStream_::NoAddRef);
        AutoRefCount_EA__Internet__HTTPFormURLEncodedPostBodyStream_(const EA::AutoRefCount_EA__Internet__HTTPFormURLEncodedPostBodyStream_ *);
        AutoRefCount_EA__Internet__HTTPFormURLEncodedPostBodyStream_(EA::Internet::HTTPFormURLEncodedPostBodyStream *);
        AutoRefCount_EA__Internet__HTTPFormURLEncodedPostBodyStream_();
        ~AutoRefCount_EA__Internet__HTTPFormURLEncodedPostBodyStream_();
        EA::AutoRefCount_EA__Internet__HTTPFormURLEncodedPostBodyStream_ * operator=(EA::Internet::HTTPFormURLEncodedPostBodyStream *);
        EA::Internet::HTTPFormURLEncodedPostBodyStream * operator*();
        EA::Internet::HTTPFormURLEncodedPostBodyStream * operator->();
        operator EA::Internet::HTTPFormURLEncodedPostBodyStream *();
        void Reset();
        void Attach(EA::Internet::HTTPFormURLEncodedPostBodyStream *);
        EA::Internet::HTTPFormURLEncodedPostBodyStream * Detach();
        void * * AsPPVoidParam();
        EA::Internet::HTTPFormURLEncodedPostBodyStream * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Internet__HTTPFormURLEncodedPostBodyStream_) == 0x4, "EA::AutoRefCount_EA__Internet__HTTPFormURLEncodedPostBodyStream_ size mismatch vs pre-release PDB");
}
