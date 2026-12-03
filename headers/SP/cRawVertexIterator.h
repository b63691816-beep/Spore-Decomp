#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16085, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRawVertexIterator
    {
    protected:
        unsigned int m_vtxcount;  // 0x0
        unsigned char * m_endptr;  // 0x4
        unsigned char * m_dest;  // 0x8
    public:
        cRawVertexIterator(unsigned int);
        void SetMaxVertices(unsigned int);
        bool8 IsComplete();
        unsigned int GetStride();
        void SetBuffer(void *);
        void Write(void *, unsigned int);
        void WriteRGBA(unsigned char, unsigned char, unsigned char, unsigned char);
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(cRawVertexIterator) == 0xc, "SP::cRawVertexIterator size mismatch vs pre-release PDB");
}
