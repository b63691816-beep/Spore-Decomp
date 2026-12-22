#pragma once
namespace SP { class cFrustumCull; }
#include "eastl/list_void___eastl__allocator_.h"
#include "eastl/vector_SP__cGrid_eastl__sp_vector_allocator_.h"
#include "SP/cObjInfo.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2b150, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

    #include "eastl/vector_SP__cHierGrid__cCellRef_eastl__sp_vector_allocator_.h"
#include "SP/cHierGrid_cCellRef.h"
namespace SP {
class cHierGrid
    {
    public:
        typedef SP::cHierGrid_cCellRef cCellRef;
        cHierGrid(const SP::cHierGrid *);
        cHierGrid();
        bool8 Init(const cSPVector3 *, float, int, int);
        bool8 Shutdown();
        void SetLookAsideEnabled(bool8);
        void Add(int, float, const cSPVector3 *, void *);
        int Add(float, const cSPVector3 *, void *);
        void Update(int, float, const cSPVector3 *);
        void Remove(int);
        bool8 IsActive();
        int NumObjects();
        int FrustumQuery(SP::cFrustumCull *, int, void * *);
        int SphereRangeQuery(float, const cSPVector3 *, int, void * *);
        int BoxRangeQuery(const cSPVector3 *, const cSPVector3 *, int, void * *);
        int LineQuery(const cSPVector3 *, const cSPVector3 *, float, int, void * *);
        void DumpGrid();
    protected:
        void * Clear(int);
        bool8 CullCellVisit(SP::cFrustumCull *, unsigned int, unsigned int, int);
        bool8 CullCellList(SP::cFrustumCull *, unsigned int, unsigned int, int);
        void CullCellListNoRecursion(SP::cFrustumCull *);
        void SphereRangeQueryFlat(float, const cSPVector3 *);
        void SphereRangeQueryCell(float, const cSPVector3 *, unsigned int, int);
        void SphereRangeQueryCellDown(float, const cSPVector3 *, unsigned int, int);
        void BoxRangeQueryFlat(const cSPVector3 *, const cSPVector3 *);
        void LineQueryFlat(const cSPVector3 *, const cSPVector3 *, float);
        void LineQueryFlatFat(const cSPVector3 *, const cSPVector3 *, float);
        bool8 CellInSphere(float, const cSPVector3 *, unsigned int, int);
        unsigned int PointToCellID(cSPVector3, int);
        cSPVector3 mOrigin;  // 0x0
        float mSize;  // 0xc
        float mInvSize;  // 0x10
        int mMaxLevel;  // 0x14
        int mTopLevel;  // 0x18
        int mLeafLevel;  // 0x1c
        int mNumObjects;  // 0x20
        eastl::vector_SP__cGrid_eastl__sp_vector_allocator_ mGrids;  // 0x24
        eastl::list_void___eastl__allocator_ mOutOfGridObjects;  // 0x34
        void * * mQueryListIt;  // 0x40
        void * * mQueryListEnd;  // 0x44
        eastl::vector_SP__cHierGrid__cCellRef_eastl__sp_vector_allocator_ mCellStack;  // 0x48
        spstl::slot_deque<SP::cObjInfo,eastl::allocator,128> mObjInfoSlots;  // 0x58
        bool8 mDebugDraw;  // 0x74
    public:
        ~cHierGrid();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cHierGrid) == 0x78, "SP::cHierGrid size mismatch vs pre-release PDB");
}
