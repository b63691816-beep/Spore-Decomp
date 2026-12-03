#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5240, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class BaseResourceDescriptor
    {
    public:
        BaseResourceDescriptor(unsigned int, unsigned int);
        BaseResourceDescriptor();
        ~BaseResourceDescriptor();
        void EndianSwap();
        unsigned int GetSize();
        void SetSize(unsigned int);
        unsigned int GetAlignment();
        void SetAlignment(unsigned int);
        void Align(const rw::BaseResourceDescriptor *);
        void operator+=(const rw::BaseResourceDescriptor *);
        rw::BaseResourceDescriptor operator+(const rw::BaseResourceDescriptor *);
        void operator-=(const rw::BaseResourceDescriptor *);
        rw::BaseResourceDescriptor operator-(const rw::BaseResourceDescriptor *);
    private:
        unsigned int m_size;  // 0x0
        unsigned int m_alignment;  // 0x4
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(BaseResourceDescriptor) == 0x8, "rw::BaseResourceDescriptor size mismatch vs pre-release PDB");
}
