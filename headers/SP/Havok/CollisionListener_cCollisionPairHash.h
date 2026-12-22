#pragma once
namespace eastl { class pair_hkRigidBody___hkRigidBody___; }
#include "eastl/pair_hkRigidBody___hkRigidBody___.h"
// Extracted from SP/Havok/CollisionListener.h (Fix#41: nested class was
// dumped inline inside the owner, but eastl container wrapper headers
// #include it before CollisionListener's own body is defined).

namespace SP {
    namespace Havok {
        class CollisionListener_cCollisionPairHash
        {
        public:
            bool8 operator()(const eastl::pair_hkRigidBody___hkRigidBody___ *, const eastl::pair_hkRigidBody___hkRigidBody___ *);
            unsigned int operator()(const eastl::pair_hkRigidBody___hkRigidBody___ *);
        };
    }
}
