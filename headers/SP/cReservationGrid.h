#pragma once
#include "SP/cCubeMapIndex.h"
#include "eastl/less_unsigned_int_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0xe965, size=0x1304
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cReservationGrid
    {
    public:
        class cReservedSpot
        {
        public:
            cReservedSpot();
            SP::cCubeMapIndex mCubeIndex;  // 0x0
            unsigned int mID;  // 0xc
            bool8 mbReserved;  // 0x10
            bool8 mbHasCitizen;  // 0x11
        };
        cReservationGrid(const SP::cReservationGrid *);
        cReservationGrid();
        ~cReservationGrid();
        static const unsigned int kInvalidRCoord;  // static const/member (value not captured)
        static const unsigned int kMaxSurrounding;  // static const/member (value not captured)
        static const unsigned int kMaxClusterSize;  // static const/member (value not captured)
        static const unsigned int kMaxTribeReservedSpots;  // static const/member (value not captured)
        spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less_unsigned_int_ > * GetReservedSpots();
        spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less_unsigned_int_ > * GetKeepClearSpots();
        unsigned int RCoordFromIndex(SP::cCubeMapIndex);
        SP::cCubeMapIndex IndexFromRCoord(unsigned int);
        unsigned int RCoordFromPos(cSPVector3);
        unsigned int ReservePos(cSPVector3);
        void FreeRCoord(unsigned int);
        bool8 ReserveRCoord(spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less_unsigned_int_ > *, unsigned int);
        bool8 ReserveRCoord(unsigned int);
        bool8 SpotIsReserved(unsigned int);
        cSPVector3 PosFromRCoord(unsigned int);
        void GetRCluster(unsigned int, spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less_unsigned_int_ > *, unsigned int);
        void GetRCluster(cSPVector3, spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less_unsigned_int_ > *, unsigned int);
        void FilterRCluster(spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less_unsigned_int_ > *, const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less_unsigned_int_ > *);
        void FilterRCluster(spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less_unsigned_int_ > *, const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less_unsigned_int_ > *);
        float ComputeGridResolution(float, float);
        float GetGridAvg();
        void RemoveReservedByID(spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less_unsigned_int_ > *, unsigned int);
        void ReserveSpotsInside(spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less_unsigned_int_ > *, cSPVector3, float, unsigned int);
        void VisualizeGrid(cSPVector3, unsigned int, unsigned int);
        unsigned int GetClosestInRCluster(const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less_unsigned_int_ > *, const cSPVector3);
        unsigned int GetClosestInRCluster(const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less_unsigned_int_ > *, const unsigned int);
        unsigned int GetClosestInRVector(const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less_unsigned_int_ > *, const cSPVector3);
        unsigned int GetClosestInRVector(const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less_unsigned_int_ > *, const unsigned int);
        void VisualizeRVector(const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less_unsigned_int_ > *, float, cSPColorRGB, bool8);
        float ComputeGridSpread(float *, float *, float *, unsigned int);
    private:
        unsigned int mGridRes;  // 0x0
        float mSquareSize;  // 0x4
        spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less_unsigned_int_ > mReservedSpots;  // 0x8
        spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less_unsigned_int_ > mKeepClearSpots;  // 0x980
        float mGridMax;  // 0x12f8
        float mGridMin;  // 0x12fc
        float mGridAvg;  // 0x1300
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cReservationGrid) == 0x1304, "SP::cReservationGrid size mismatch vs pre-release PDB");
}
