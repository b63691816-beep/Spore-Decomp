#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fff9, size=0x104
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CTempBuffer_unsigned_char_256_ATL__CCRTAllocator_
    {
    public:
        CTempBuffer_unsigned_char_256_ATL__CCRTAllocator_(unsigned int);
        CTempBuffer_unsigned_char_256_ATL__CCRTAllocator_();
        ~CTempBuffer_unsigned_char_256_ATL__CCRTAllocator_();
        operator unsigned char *();
        unsigned char * operator->();
        unsigned char * Allocate(unsigned int);
        unsigned char * Reallocate(unsigned int);
        unsigned char * AllocateBytes(unsigned int);
    private:
        void AllocateHeap(unsigned int);
        void ReAllocateHeap(unsigned int);
        void FreeHeap();
        unsigned char * m_p;  // 0x0
        unsigned char m_abFixedBuffer[256];  // 0x4
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CTempBuffer_unsigned_char_256_ATL__CCRTAllocator_) == 0x104, "ATL::CTempBuffer_unsigned_char_256_ATL__CCRTAllocator_ size mismatch vs pre-release PDB");
}
