#pragma once
#include "cSPVector2.h"
#include "SP/PATHNODE_STRUCT.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_SP__PATHNODE_STRUCT___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ea38, size=0x40048
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class PATHNODE_STRUCT;
}
class cSPVector2;

namespace SP {
    class cSPCasual_Path : public EA::RefCountVTemplate_int_
    {
    public:
        cSPCasual_Path(const SP::cSPCasual_Path *);
        cSPCasual_Path();
        virtual ~cSPCasual_Path();
        virtual int AddRef();
        virtual int Release();
        SP::PATHNODE_STRUCT * FindNode(float, float);
        void CreateGrid(float, float);
        void SetObstacle(float, float, float, bool8);
        bool8 FindcSPCasual_Path(float, float, float, float);
        bool8 StartcSPCasual_Path();
        bool8 TraversecSPCasual_Path(cSPVector2 *);
        void ResetGrid(float, float);
        void ResetGrid();
        void ToggleDebugging();
    private:
        SP::PATHNODE_STRUCT * GetNextNode();
        SP::PATHNODE_STRUCT * FindClosestPassableNode(SP::PATHNODE_STRUCT *, SP::PATHNODE_STRUCT *);
        void RemoveNodeFromList(SP::PATHNODE_STRUCT *);
        void ProcessNode(SP::PATHNODE_STRUCT *);
        float mWidth;  // 0x8
        float mLength;  // 0xc
        float mWidthIncr;  // 0x10
        float mLengthIncr;  // 0x14
        cSPVector2 mStartingOffset;  // 0x18
        cSPVector2 mPositionOffset;  // 0x20
        bool8 mPathFound;  // 0x28
        bool8 mDebugging;  // 0x29
        SP::PATHNODE_STRUCT * mStartNode;  // 0x2c
        SP::PATHNODE_STRUCT * mGoalNode;  // 0x30
        SP::PATHNODE_STRUCT * mCurrentPathNode;  // 0x34
        SP::PATHNODE_STRUCT mGrid[4096];  // 0x38  (was [4096][262144] in PDB dump: 2nd dim was bytes; real size 0x40000)
        eastl::vector_SP__PATHNODE_STRUCT___eastl__sp_vector_allocator_ mOpenList;  // 0x40038
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCasual_Path) == 0x40048, "SP::cSPCasual_Path size mismatch vs pre-release PDB");
}
