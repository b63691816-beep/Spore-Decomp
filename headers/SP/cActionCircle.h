#pragma once
#include "cSPQuaternion.h"
namespace SP { class cInteractionAgent; }
namespace SP { class cGameData; }
namespace eastl { class vector_cSPVector3_eastl__sp_vector_allocator_; }
namespace eastl { class vector_int_eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cInteractionAgent_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cInteractionAgent__eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x7262, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPQuaternion;
class cSPVector3;

    #include "eastl/vector_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_.h"
namespace SP {
#include "SP/cActionCircle_tSlot.h"
class cActionCircle
    {
    public:
        enum ePacking {
            kHexPacking = 0,
            kCirclePacking = 1,
            kDonutPacking = 2,
            kNoisyPacking = 3,
            kSingleLinePacking = 4,
            kSquarePacking = 5,
            kListPacking = 6,
            kWedgePacking = 7,
        };
    private:
        cSPVector3 mFacing;  // 0x0
        float mRadius;  // 0xc
        float mSlotRadius;  // 0x10
        cSPVector3 mCenter;  // 0x14
        float mAltitude;  // 0x20
        SP::cActionCircle::ePacking mPacking;  // 0x24
        bool8 mbRelative;  // 0x28
        cSPQuaternion mOrientation;  // 0x2c
    public:
            typedef SP::cActionCircle_tSlot tSlot;

        cActionCircle(const SP::cActionCircle *);
        cActionCircle();
        ~cActionCircle();
        void Init(const cSPVector3 *, float, const cSPVector3 *, float);
        void InitRelative(const cSPVector3 *, const cSPQuaternion *, float);
        bool8 IsInited();
        void SetPacking(SP::cActionCircle::ePacking, float);
        void SetCirclePacking(float, float, int);
        void SetDonutPacking(float, float);
        void PackHexes(float);
        static float RadiusRequiredForHexPacking(float, int);
        void SetNoisyPacking(float);
        void PackWedgeAutoSize(float, int);
        static float RadiusRequiredForWedgePacking(float, int);
        void PackSingleLine(float);
        void PackSquares(float);
        void PackFromList(const eastl::vector_cSPVector3_eastl__sp_vector_allocator_ *, float);
        void DrawPacking();
        SP::cActionCircle_tSlot * FindClosestAvailableSlot(const cSPVector3 *, const cSPVector3 *, const float);
        SP::cActionCircle_tSlot * FindClosestAvailableSlot(const cSPVector3 *);
        int FindClosestAvailableSlotIndex(const cSPVector3 *, const cSPVector3 *, const float);
        int FindClosestAvailableSlotIndex(const cSPVector3 *);
        int FindClosestSlotIndex(const cSPVector3 *);
        int FindAgentSlot(SP::cGameData *);
        void BuildIndexListSortedByDistance(const cSPVector3 *, eastl::vector_int_eastl__sp_vector_allocator_ *);
        bool8 RemoveSlotFromPacking(SP::cActionCircle_tSlot *);
        SP::cActionCircle_tSlot * GetFirstAvailableSlot();
        SP::cActionCircle_tSlot * GetCenterSlot();
        SP::cActionCircle_tSlot * GetRandomAvailableSlot();
        SP::cActionCircle_tSlot * GetSlot(int);
        const SP::cActionCircle_tSlot * GetSlot(int) const;
        void RemoveAgent(SP::cGameData *);
        void RemoveId(unsigned int);
        const cSPVector3 * GetCenter();
        void SetCenter(cSPVector3);
        const cSPVector3 * GetFacing();
        void SetFacing(cSPVector3);
        float GetRadius();
        void SetRadius(float);
        float GetSlotRadius();
        void SetSlotRadius(float);
        const cSPVector3 * GetSlotPosition(int);
        int OpenSlotCount();
        int ReservedSlotCount();
        int SlotCount();
        bool8 IsRelative();
        const cSPQuaternion * GetOrientation();
        void SetOrientation(const cSPQuaternion *);
        void UpdateAltitude();
        void ClearSlotReservations();
        eastl::vector_EA__AutoRefCount_SP__cInteractionAgent__eastl__sp_vector_allocator_ mAgents;  // 0x3c
        eastl::vector_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_ mSlots;  // 0x4c
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cActionCircle) == 0x5c, "SP::cActionCircle size mismatch vs pre-release PDB");
}
