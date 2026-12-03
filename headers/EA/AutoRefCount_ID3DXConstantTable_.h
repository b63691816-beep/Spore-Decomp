#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4a7f7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class ID3DXConstantTable;

namespace EA {
    class AutoRefCount_ID3DXConstantTable_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        ID3DXConstantTable * mpObject;  // 0x0
        AutoRefCount_ID3DXConstantTable_(ID3DXConstantTable *, EA::AutoRefCount_ID3DXConstantTable_::NoAddRef);
        AutoRefCount_ID3DXConstantTable_(const EA::AutoRefCount_ID3DXConstantTable_ *);
        AutoRefCount_ID3DXConstantTable_(ID3DXConstantTable *);
        AutoRefCount_ID3DXConstantTable_();
        ~AutoRefCount_ID3DXConstantTable_();
        EA::AutoRefCount_ID3DXConstantTable_ * operator=(ID3DXConstantTable *);
        ID3DXConstantTable * operator*();
        ID3DXConstantTable * operator->();
        operator ID3DXConstantTable *();
        void Reset();
        void Attach(ID3DXConstantTable *);
        ID3DXConstantTable * Detach();
        void * * AsPPVoidParam();
        ID3DXConstantTable * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_ID3DXConstantTable_) == 0x4, "EA::AutoRefCount_ID3DXConstantTable_ size mismatch vs pre-release PDB");
}
