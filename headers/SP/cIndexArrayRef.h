#pragma once
namespace EA { namespace COM { class IRefCount; }}
namespace SP { class cEltArrayRefT_unsigned_char_; }
namespace SP { class cEltArrayRefT_unsigned_int_; }
namespace SP { class cEltArrayRefT_unsigned_short_; }
#include "SP/cEltArrayRef.h"
#include "SP/cEltArrayRefT_unsigned_char_.h"
#include "SP/cEltArrayRefT_unsigned_int_.h"
#include "SP/cEltArrayRefT_unsigned_short_.h"
// Generated from App1.pdb TPI stream - type_index=0x1260e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIndexArrayRef : public SP::cEltArrayRef
    {
    public:
        cIndexArrayRef(const SP::cIndexArrayRef *);
        cIndexArrayRef(int, const void *, int, int, EA::COM::IRefCount *, bool8);
        cIndexArrayRef(int, const void *, int, EA::COM::IRefCount *, bool8);
        cIndexArrayRef(int, const int *, EA::COM::IRefCount *, bool8);
        cIndexArrayRef(int, const short *, EA::COM::IRefCount *, bool8);
        cIndexArrayRef(int, const unsigned int *, EA::COM::IRefCount *, bool8);
        cIndexArrayRef(int, const unsigned short *, EA::COM::IRefCount *, bool8);
        cIndexArrayRef();
        unsigned int operator[](int);
        bool8 Is8Bit();
        bool8 Is16Bit();
        bool8 Is32Bit();
        SP::cEltArrayRefT_unsigned_char_ * As8BitRef();
        const SP::cEltArrayRefT_unsigned_char_ * As8BitRef() const;
        SP::cEltArrayRefT_unsigned_short_ * As16BitRef();
        const SP::cEltArrayRefT_unsigned_short_ * As16BitRef() const;
        SP::cEltArrayRefT_unsigned_int_ * As32BitRef();
        const SP::cEltArrayRefT_unsigned_int_ * As32BitRef() const;
        unsigned char Get8(int);
        unsigned short Get16(int);
        unsigned int Get32(int);
        unsigned int Get(int);
        void Set8(int, unsigned char);
        void Set16(int, unsigned short);
        void Set32(int, unsigned int);
        void Set(int, unsigned int);
        ~cIndexArrayRef();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIndexArrayRef) == 0x10, "SP::cIndexArrayRef size mismatch vs pre-release PDB");
}
