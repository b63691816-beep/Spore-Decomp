#pragma once
// Generated from App1.pdb TPI stream - type_index=0x325f9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMovieLetterbox;
}

namespace EA {
    class AutoRefCount_SP__cMovieLetterbox_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cMovieLetterbox * mpObject;  // 0x0
        AutoRefCount_SP__cMovieLetterbox_(SP::cMovieLetterbox *, EA::AutoRefCount_SP__cMovieLetterbox_::NoAddRef);
        AutoRefCount_SP__cMovieLetterbox_(const EA::AutoRefCount_SP__cMovieLetterbox_ *);
        AutoRefCount_SP__cMovieLetterbox_(SP::cMovieLetterbox *);
        AutoRefCount_SP__cMovieLetterbox_();
        ~AutoRefCount_SP__cMovieLetterbox_();
        EA::AutoRefCount_SP__cMovieLetterbox_ * operator=(SP::cMovieLetterbox *);
        SP::cMovieLetterbox * operator*();
        SP::cMovieLetterbox * operator->();
        operator SP::cMovieLetterbox *();
        void Reset();
        void Attach(SP::cMovieLetterbox *);
        SP::cMovieLetterbox * Detach();
        void * * AsPPVoidParam();
        SP::cMovieLetterbox * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cMovieLetterbox_) == 0x4, "EA::AutoRefCount_SP__cMovieLetterbox_ size mismatch vs pre-release PDB");
}
