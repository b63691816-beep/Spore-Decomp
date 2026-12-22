#pragma once
// Generated from App1.pdb TPI stream - type_index=0x703c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Resource;
    }
}

namespace EA {
    class AutoRefCount_EA__ResourceMan__Resource_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::ResourceMan::Resource * mpObject;  // 0x0
        AutoRefCount_EA__ResourceMan__Resource_(EA::ResourceMan::Resource *, EA::AutoRefCount_EA__ResourceMan__Resource_::NoAddRef);
        AutoRefCount_EA__ResourceMan__Resource_(const EA::AutoRefCount_EA__ResourceMan__Resource_ *);
        AutoRefCount_EA__ResourceMan__Resource_(EA::ResourceMan::Resource *);
        AutoRefCount_EA__ResourceMan__Resource_();
        ~AutoRefCount_EA__ResourceMan__Resource_();
        EA::AutoRefCount_EA__ResourceMan__Resource_ * operator=(EA::ResourceMan::Resource *);
        EA::ResourceMan::Resource * operator*();
        EA::ResourceMan::Resource * operator->();
        operator EA::ResourceMan::Resource *();
        void Reset();
        void Attach(EA::ResourceMan::Resource *);
        EA::ResourceMan::Resource * Detach();
        void * * AsPPVoidParam();
        EA::ResourceMan::Resource * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__ResourceMan__Resource_) == 0x4, "EA::AutoRefCount_EA__ResourceMan__Resource_ size mismatch vs pre-release PDB");
}
