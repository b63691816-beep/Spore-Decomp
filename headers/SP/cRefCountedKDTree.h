#pragma once
#include "rw/core/arena/ArenaExportedObject.h"
namespace SP { class cArenaResource; }
namespace rw { namespace collision { class TriangleKDTreeProcedural; }}
#include "EA/COM/IRefCount.h"
#include "EA/AutoRefCount_SP__cArenaResource_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3722b, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaExportedObject;
        }
    }
}

namespace SP {
    class cRefCountedKDTree : public EA::COM::IRefCount, public EA::RefCountTemplate_int_
    {
    public:
        virtual int AddRef();
        virtual int Release();
        cRefCountedKDTree(const SP::cRefCountedKDTree *);
        cRefCountedKDTree();
        cRefCountedKDTree(const rw::core::arena::ArenaExportedObject *, SP::cArenaResource *);
        rw::collision::TriangleKDTreeProcedural * GetKDTree();
        int NumVertices();
    protected:
        virtual ~cRefCountedKDTree();
        rw::core::arena::ArenaExportedObject mKdTree;  // 0xc
        EA::AutoRefCount_SP__cArenaResource_ mResource;  // 0x44
        int mNumVerticesCache;  // 0x48
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
    protected:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRefCountedKDTree) == 0x4c, "SP::cRefCountedKDTree size mismatch vs pre-release PDB");
}
