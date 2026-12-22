#pragma once
namespace SP { class cModelVertexData; }
// Generated from App1.pdb TPI stream - type_index=0x36661, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIModelTriangle
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum __unnamed {
            kNumVertices = 3,
            kDataSize = 36,
        };
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual bool8 GetVertices(SP::cModelVertexData *) = 0;
        virtual bool8 GetUntransformedVertices(SP::cModelVertexData *) = 0;
        virtual ~cIModelTriangle();
        cIModelTriangle(const SP::cIModelTriangle *);
        cIModelTriangle();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIModelTriangle) == 0x4, "SP::cIModelTriangle size mismatch vs pre-release PDB");
}
