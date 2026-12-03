#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16ca0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Font;
    }
}

namespace EA {
    class AutoRefCount_EA__Text__Font_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Text::Font * mpObject;  // 0x0
        AutoRefCount_EA__Text__Font_(EA::Text::Font *, EA::AutoRefCount_EA__Text__Font_::NoAddRef);
        AutoRefCount_EA__Text__Font_(const EA::AutoRefCount_EA__Text__Font_ *);
        AutoRefCount_EA__Text__Font_(EA::Text::Font *);
        AutoRefCount_EA__Text__Font_();
        ~AutoRefCount_EA__Text__Font_();
        EA::AutoRefCount_EA__Text__Font_ * operator=(EA::Text::Font *);
        EA::Text::Font * operator*();
        EA::Text::Font * operator->();
        operator EA::Text::Font *();
        void Reset();
        void Attach(EA::Text::Font *);
        EA::Text::Font * Detach();
        void * * AsPPVoidParam();
        EA::Text::Font * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Text__Font_) == 0x4, "EA::AutoRefCount_EA__Text__Font_ size mismatch vs pre-release PDB");
}
