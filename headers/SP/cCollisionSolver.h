#pragma once
#include "cSPVector3.h"
namespace SP { class cCollidable; }
namespace SP { class cCollisionReport; }
// Generated from App1.pdb TPI stream - type_index=0x2f673, size=0x30c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cCollisionSolver
    {
    public:
        enum __unnamed {
            MAX_SUPPORT_VERTS = 32,
        };
        cCollisionSolver(const SP::cCollisionSolver *);
        cCollisionSolver();
        void SetAllowIntersections(bool8);
        bool8 IsAllowingIntersections();
        bool8 Solve(SP::cCollidable *, SP::cCollidable *, const cSPVector3 *, const cSPVector3 *, float, float, SP::cCollisionReport *);
        bool8 TestSeparationAxes(SP::cCollidable *, SP::cCollidable *, const cSPVector3 *, float, float *, cSPVector3 *);
        bool8 TestInterval(SP::cCollidable *, SP::cCollidable *, const cSPVector3 *, const cSPVector3 *, float, cSPVector3 *, bool8 *, float *, float *, cSPVector3 *, cSPVector3 *);
        bool8 CalculateContacts(SP::cCollidable *, SP::cCollidable *, const cSPVector3 *, const cSPVector3 *, SP::cCollisionReport *);
        bool8 m_bAllowIntersections;  // 0x0
        cSPVector3 SupportVertA[32];  // 0x4  (was [384] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 SupportVertB[32];  // 0x184  (was [384] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        int iNumVertsA;  // 0x304
        int iNumVertsB;  // 0x308
        int GetPointPointContacts(const cSPVector3 *, const cSPVector3 *, cSPVector3 *, cSPVector3 *);
        int GetPointEdgeContacts(const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *, cSPVector3 *);
        int GetPointFaceContacts(const cSPVector3 *, const cSPVector3 *, float, cSPVector3 *, cSPVector3 *);
        int GetEdgeEdgeContacts(const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *, cSPVector3 *);
        int GetPolygonContacts(const cSPVector3 *, int, const cSPVector3 *, int, cSPVector3 *, cSPVector3 *);
        bool8 PolygonClip(const cSPVector3 *, int, const cSPVector3 *, int, cSPVector3 *, int *);
        bool8 PlaneClip(const cSPVector3 *, int, cSPVector3 *, int *, const cSPVector3 *, float);
    };

    static_assert(sizeof(cCollisionSolver) == 0x30c, "SP::cCollisionSolver size mismatch vs pre-release PDB");
}
