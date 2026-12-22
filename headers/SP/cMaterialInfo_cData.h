#pragma once
// Generated from App1.pdb TPI stream (extracted nested type, see Fix#41)
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMaterialInfo_cData
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cMaterialInfo_cData(const SP::cMaterialInfo_cData *);
        cMaterialInfo_cData(int, int, void *);
        virtual ~cMaterialInfo_cData();
        unsigned short mID;  // 0x4
        unsigned short mSize;  // 0x6
        void * mShaderDataPtr;  // 0x8
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
