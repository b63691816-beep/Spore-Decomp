#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ebea, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class hkMassProperties;
class hkShape;

namespace SP {
    namespace Havok {
        class cCachedShape
        {
        public:
            cCachedShape(const SP::Havok::cCachedShape *);
            cCachedShape(hkShape *, float, hkPackfileReader::AllocatedData *);
            cCachedShape();
            void removeReference();
            int getReferenceCount();
            hkShape * mpShape;  // 0x0
            float mScale;  // 0x4
            hkPackfileReader::AllocatedData * mpPackFileData;  // 0x8
            hkMassProperties mMassProperties;  // 0x10
        };

        static_assert(sizeof(cCachedShape) == 0x60, "SP::Havok::cCachedShape size mismatch vs pre-release PDB");
    }
}
