#pragma once
// Generated from App1.pdb TPI stream - type_index=0x49bab, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class IDirect3DQuery9;

namespace EA {
    class AutoRefCount_IDirect3DQuery9_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        IDirect3DQuery9 * mpObject;  // 0x0
        AutoRefCount_IDirect3DQuery9_(IDirect3DQuery9 *, EA::AutoRefCount_IDirect3DQuery9_::NoAddRef);
        AutoRefCount_IDirect3DQuery9_(const EA::AutoRefCount_IDirect3DQuery9_ *);
        AutoRefCount_IDirect3DQuery9_(IDirect3DQuery9 *);
        AutoRefCount_IDirect3DQuery9_();
        ~AutoRefCount_IDirect3DQuery9_();
        EA::AutoRefCount_IDirect3DQuery9_ * operator=(IDirect3DQuery9 *);
        IDirect3DQuery9 * operator*();
        IDirect3DQuery9 * operator->();
        operator IDirect3DQuery9 *();
        void Reset();
        void Attach(IDirect3DQuery9 *);
        IDirect3DQuery9 * Detach();
        void * * AsPPVoidParam();
        IDirect3DQuery9 * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_IDirect3DQuery9_) == 0x4, "EA::AutoRefCount_IDirect3DQuery9_ size mismatch vs pre-release PDB");
}
