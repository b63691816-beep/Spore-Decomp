#pragma once
#include "EA/COM/IRefCount.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1261e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cArrayData : public EA::COM::IRefCount, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        virtual int AddRef();
        virtual int Release();
        unsigned char mData[4];  // 0xc
        static SP::cArrayData * Create(int, int);
        static SP::cArrayData * Create(int);
    private:
        cArrayData(const SP::cArrayData *);
        cArrayData();
    public:
        virtual ~cArrayData();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cArrayData) == 0x10, "SP::cArrayData size mismatch vs pre-release PDB");
}
