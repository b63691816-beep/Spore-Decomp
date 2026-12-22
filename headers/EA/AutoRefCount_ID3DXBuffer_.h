#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4a811, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class ID3DXBuffer;

namespace EA {
    class AutoRefCount_ID3DXBuffer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        ID3DXBuffer * mpObject;  // 0x0
        AutoRefCount_ID3DXBuffer_(ID3DXBuffer *, EA::AutoRefCount_ID3DXBuffer_::NoAddRef);
        AutoRefCount_ID3DXBuffer_(const EA::AutoRefCount_ID3DXBuffer_ *);
        AutoRefCount_ID3DXBuffer_(ID3DXBuffer *);
        AutoRefCount_ID3DXBuffer_();
        ~AutoRefCount_ID3DXBuffer_();
        EA::AutoRefCount_ID3DXBuffer_ * operator=(ID3DXBuffer *);
        ID3DXBuffer * operator*();
        ID3DXBuffer * operator->();
        operator ID3DXBuffer *();
        void Reset();
        void Attach(ID3DXBuffer *);
        ID3DXBuffer * Detach();
        void * * AsPPVoidParam();
        ID3DXBuffer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_ID3DXBuffer_) == 0x4, "EA::AutoRefCount_ID3DXBuffer_ size mismatch vs pre-release PDB");
}
