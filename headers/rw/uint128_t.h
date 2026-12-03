#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3295, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class uint128_t
    {
    public:
        uint128_t(uint64, uint64);
        uint128_t(uint64);
        uint128_t();
        rw::uint128_t * operator|=(rw::uint128_t);
        rw::uint128_t operator~();
        rw::uint128_t operator&(rw::uint128_t);
        rw::uint128_t operator|(rw::uint128_t);
        rw::uint128_t operator^(rw::uint128_t);
        bool8 operator==(rw::uint128_t);
        bool8 operator!=(rw::uint128_t);
        uint64 GetLow();
        uint64 GetHigh();
    private:
        uint64 m_low;  // 0x0
        uint64 m_high;  // 0x8
    };

    static_assert(sizeof(uint128_t) == 0x10, "rw::uint128_t size mismatch vs pre-release PDB");
}
