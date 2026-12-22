#pragma once
namespace EA { namespace COM { class IRefCount; }}
#include "EA/AutoRefCount_EA__COM__IRefCount_.h"
// Generated from App1.pdb TPI stream - type_index=0x12590, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRef
    {
    public:
        int mNumElts;  // 0x0
        unsigned char * mData;  // 0x4
        unsigned short mEltSize;  // 0x8
        unsigned short mEltStride;  // 0xa
        EA::AutoRefCount_EA__COM__IRefCount_ mDataRC;  // 0xc
        cEltArrayRef(int, void *, int, int, EA::COM::IRefCount *, bool8);
        cEltArrayRef(int, void *, int, EA::COM::IRefCount *, bool8);
        cEltArrayRef(const SP::cEltArrayRef *);
        cEltArrayRef();
        unsigned char * operator[](int);
        const unsigned char * operator[](int) const;
        int size();
        bool8 empty();
        bool8 null();
        int stride();
        int elt_size();
        const unsigned char * const_data();
        unsigned char * data();
        const unsigned char * data() const;
        SP::cEltArrayRef * MakeReadOnly();
        SP::cEltArrayRef * MakeReadWrite();
        int AddRef();
        int Release();
        ~cEltArrayRef();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayRef) == 0x10, "SP::cEltArrayRef size mismatch vs pre-release PDB");
}
