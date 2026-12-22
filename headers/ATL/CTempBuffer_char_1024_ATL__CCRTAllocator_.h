#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ffe0, size=0x404
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CTempBuffer_char_1024_ATL__CCRTAllocator_
    {
    public:
        CTempBuffer_char_1024_ATL__CCRTAllocator_(unsigned int);
        CTempBuffer_char_1024_ATL__CCRTAllocator_();
        ~CTempBuffer_char_1024_ATL__CCRTAllocator_();
        operator char *();
        char * operator->();
        char * Allocate(unsigned int);
        char * Reallocate(unsigned int);
        char * AllocateBytes(unsigned int);
    private:
        void AllocateHeap(unsigned int);
        void ReAllocateHeap(unsigned int);
        void FreeHeap();
        char * m_p;  // 0x0
        unsigned char m_abFixedBuffer[1024];  // 0x4
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CTempBuffer_char_1024_ATL__CCRTAllocator_) == 0x404, "ATL::CTempBuffer_char_1024_ATL__CCRTAllocator_ size mismatch vs pre-release PDB");
}
