#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9972, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Database;
    }
}

namespace EA {
    class AutoRefCount_EA__ResourceMan__Database_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::ResourceMan::Database * mpObject;  // 0x0
        AutoRefCount_EA__ResourceMan__Database_(EA::ResourceMan::Database *, EA::AutoRefCount_EA__ResourceMan__Database_::NoAddRef);
        AutoRefCount_EA__ResourceMan__Database_(const EA::AutoRefCount_EA__ResourceMan__Database_ *);
        AutoRefCount_EA__ResourceMan__Database_(EA::ResourceMan::Database *);
        AutoRefCount_EA__ResourceMan__Database_();
        ~AutoRefCount_EA__ResourceMan__Database_();
        EA::AutoRefCount_EA__ResourceMan__Database_ * operator=(EA::ResourceMan::Database *);
        EA::ResourceMan::Database * operator*();
        EA::ResourceMan::Database * operator->();
        operator EA::ResourceMan::Database *();
        void Reset();
        void Attach(EA::ResourceMan::Database *);
        EA::ResourceMan::Database * Detach();
        void * * AsPPVoidParam();
        EA::ResourceMan::Database * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__ResourceMan__Database_) == 0x4, "EA::AutoRefCount_EA__ResourceMan__Database_ size mismatch vs pre-release PDB");
}
