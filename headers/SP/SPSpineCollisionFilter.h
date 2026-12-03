#pragma once
// Generated from App1.pdb TPI stream - type_index=0x37718, size=0x9c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SPSpineCollisionFilter : public hkCollisionFilter
    {
    public:
        static const hkInternalClassMember Members[0];  // static const/member (value not captured)
        SPSpineCollisionFilter(const SP::SPSpineCollisionFilter *);
        SPSpineCollisionFilter(hkFinishLoadedObjectFlag);
        SPSpineCollisionFilter();
        virtual ~SPSpineCollisionFilter();
        void enableCollisionsBetween(int, int);
        void disableCollisionsBetween(int, int);
        void enableCollisionsUsingBitfield(unsigned int, unsigned int);
        void disableCollisionsUsingBitfield(unsigned int, unsigned int);
        static unsigned int calcFilterInfo(int, int, int, int);
        static int getLayerFromFilterInfo(unsigned int);
        static int getSystemGroupFromFilterInfo(unsigned int);
        static int getSubSytemIdFromFilterInfo(unsigned int);
        static int getSubSystemDontCollideDistanceFromFilterInfo(unsigned int);
        int getNewSystemGroup();
        virtual hkBool isCollisionEnabled(unsigned int, unsigned int);
        virtual hkBool isCollisionEnabled(const hkWorldRayCastInput *, const hkCollidable *);
        virtual hkBool isCollisionEnabled(const hkShapeRayCastInput *, const hkShapeCollection *, unsigned int);
        virtual hkBool isCollisionEnabled(const hkCollisionInput *, const hkCdBody *, const hkCdBody *, const hkShapeCollection *, unsigned int);
        virtual hkBool isCollisionEnabled(const hkCollidable *, const hkCollidable *);
        int m_nextFreeSystemGroup;  // 0x18
        unsigned int m_collisionLookupTable[32];  // 0x1c  (was [128] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        virtual int dummyUnused();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SPSpineCollisionFilter) == 0x9c, "SP::SPSpineCollisionFilter size mismatch vs pre-release PDB");
}
