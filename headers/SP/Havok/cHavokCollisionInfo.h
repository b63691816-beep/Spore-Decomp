#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ebd1, size=0xa0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class hkVector4;

namespace SP {
    namespace Havok {
        class cHavokCollisionInfo
        {
        public:
            cHavokCollisionInfo(const SP::Havok::cHavokCollisionInfo *);
            cHavokCollisionInfo();
            hkVector4 normal;  // 0x0
            hkVector4 contactPoint;  // 0x10
            hkVector4 bodyAVelocity;  // 0x20
            hkVector4 bodyBVelocity;  // 0x30
            hkVector4 bodyAPosition;  // 0x40
            hkVector4 bodyBPosition;  // 0x50
            float bodyAMass;  // 0x60
            float bodyBMass;  // 0x64
            float restitution;  // 0x68
            float impulseMag;  // 0x6c
            hkVector4 impulseA;  // 0x70
            hkVector4 impulseB;  // 0x80
            float relativeVelocityMag;  // 0x90
        };

        static_assert(sizeof(cHavokCollisionInfo) == 0xa0, "SP::Havok::cHavokCollisionInfo size mismatch vs pre-release PDB");
    }
}
