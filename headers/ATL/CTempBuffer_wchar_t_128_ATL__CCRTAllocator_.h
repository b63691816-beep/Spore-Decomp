#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fd3a, size=0x84
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CTempBuffer_wchar_t_128_ATL__CCRTAllocator_
    {
    public:
        CTempBuffer_wchar_t_128_ATL__CCRTAllocator_(unsigned int);
        CTempBuffer_wchar_t_128_ATL__CCRTAllocator_();
        ~CTempBuffer_wchar_t_128_ATL__CCRTAllocator_();
        operator wchar_t *();
        wchar_t * operator->();
        wchar_t * Allocate(unsigned int);
        wchar_t * Reallocate(unsigned int);
        wchar_t * AllocateBytes(unsigned int);
    private:
        void AllocateHeap(unsigned int);
        void ReAllocateHeap(unsigned int);
        void FreeHeap();
        wchar_t * m_p;  // 0x0
        unsigned char m_abFixedBuffer[128];  // 0x4
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CTempBuffer_wchar_t_128_ATL__CCRTAllocator_) == 0x84, "ATL::CTempBuffer_wchar_t_128_ATL__CCRTAllocator_ size mismatch vs pre-release PDB");
}
