#pragma once
#include "EA/RefCountTemplate_int_.h"
#include "cSPTransform.h"
#include "SP/cSplitManager_cSplitInstanceRef.h"
#include "SP/cSplitManager_cSplitInstance.h"
#include "SP/cSplitManager_cSplitInstanceList.h"
#include "eastl/vector_SP__cSplitManager__cSplitInstanceList_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4954c, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPTransform;

namespace SP {
class cSplitManager : public EA::RefCountTemplate_int_
    {
    public:
        typedef SP::cSplitManager_cSplitInstanceRef cSplitInstanceRef;
        typedef SP::cSplitManager_cSplitInstance cSplitInstance;
        typedef SP::cSplitManager_cSplitInstanceList cSplitInstanceList;
        SP::cSplitManager_cSplitInstanceRef AddSplitInstance(int, const cSPTransform *, unsigned char);
        void RemoveSplitInstance(const SP::cSplitManager_cSplitInstanceRef *);
        void UpdateSplitInstance(const SP::cSplitManager_cSplitInstanceRef *, const cSPTransform *);
        const SP::cSplitManager_cSplitInstanceList * GetSplitInstances(int);
        unsigned int NumSplits();
        bool8 empty();
        void SetComponentTransform(const cSPTransform *);
    private:
        cSPTransform mComponentTransform;  // 0x8
        eastl::vector_SP__cSplitManager__cSplitInstanceList_eastl__sp_vector_allocator_ mSplitClientList;  // 0x40
        void ForceSize(int);
    public:
        cSplitManager(const SP::cSplitManager *);
        cSplitManager();
        virtual ~cSplitManager();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSplitManager) == 0x50, "SP::cSplitManager size mismatch vs pre-release PDB");
}
