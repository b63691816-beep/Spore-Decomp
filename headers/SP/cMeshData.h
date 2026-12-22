#pragma once
namespace SP { class cEltArrayRef; }
namespace SP { class cIndexArrayRef; }
namespace SP { class cMDElementArray; }
namespace SP { class cMDFormatEntry; }
namespace SP { class cMDPrimitive; }
namespace SP { class cMDSection; }
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/vector_EA__AutoRefCount_EA__COM__IUnknown32__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cMDElementArray_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cMDPrimitive_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cMDSection_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1272a, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMeshData : public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        eastl::vector_SP__cMDElementArray_eastl__sp_vector_allocator_ mEltArrays;  // 0x8
        eastl::vector_SP__cMDSection_eastl__sp_vector_allocator_ mSections;  // 0x18
        eastl::vector_SP__cMDPrimitive_eastl__sp_vector_allocator_ mPrimitives;  // 0x28
        eastl::vector_EA__AutoRefCount_EA__COM__IUnknown32__eastl__sp_vector_allocator_ mAttachments;  // 0x38
        int NumEltArrays();
        SP::cMDElementArray * EltArray(int, int);
        SP::cMDElementArray * EltArray(int);
        SP::cEltArrayRef * EltArrayElts(int, int);
        SP::cEltArrayRef * EltArrayElts(int);
        int NumSections();
        SP::cMDSection * Section(int);
        int NumFormatEntries(int);
        SP::cMDFormatEntry * FormatEntry(int, int);
        bool8 HasEltIndices(int);
        SP::cIndexArrayRef * EltIndices(int, int);
        SP::cIndexArrayRef * VertIndices(int);
        int NumPrimitives();
        SP::cMDPrimitive * Primitive(int);
        int NumPrimitiveElements();
        cMeshData(const SP::cMeshData *);
        cMeshData();
        virtual ~cMeshData();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMeshData) == 0x48, "SP::cMeshData size mismatch vs pre-release PDB");
}
