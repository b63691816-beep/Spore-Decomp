#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5543, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class Arena;
        }
    }
}

namespace rw {
    class SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___
    {
    public:
        SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___(const unsigned int *, rw::core::arena::Arena * *);
        SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___();
        unsigned int * GetKey();
        const unsigned int * GetKey() const;
        rw::core::arena::Arena * * GetData();
        rw::core::arena::Arena * * GetData() const;
        unsigned int operator==(const rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ *);
        unsigned int operator!=(const rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ *);
    private:
        unsigned int key;  // 0x0
        rw::core::arena::Arena * data;  // 0x4
    };

    static_assert(sizeof(SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___) == 0x8, "rw::SeparateKeyAndDatumContained_unsigned_int_rw__core__arena__Arena___ size mismatch vs pre-release PDB");
}
