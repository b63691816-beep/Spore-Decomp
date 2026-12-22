#pragma once
namespace eastl { class pair_hkRigidBody___hkRigidBody___; }
#include "SP/Havok/CollisionListener_cCollisionPairHash.h"
#include "eastl/fixed_hash_map_eastl__pair_hkRigidBody___hkRigidBody____float_8_9_1_SP__Havok__CollisionLi_14472160.h"
#include "eastl/fixed_hash_map_eastl__pair_hkRigidBody___hkRigidBody____int_256_257_1_SP__Havok__Collision_1ee1e1fd.h"
#include "eastl/pair_hkRigidBody___hkRigidBody___.h"
// Generated from App1.pdb TPI stream - type_index=0x2ef01, size=0x196c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Havok {
        class CollisionListener : public hkCollisionListener
        {
        public:
        typedef SP::Havok::CollisionListener_cCollisionPairHash cCollisionPairHash;
            eastl::fixed_hash_map_eastl__pair_hkRigidBody___hkRigidBody____int_256_257_1_SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_0_ mCollisionPairs;  // 0x4
            eastl::fixed_hash_map_eastl__pair_hkRigidBody___hkRigidBody____float_8_9_1_SP__Havok__CollisionListener__cCollisionPairHash_SP__Havok__CollisionListener__cCollisionPairHash_0_ mIgnoredCollisionPairs;  // 0x1858
            void Update(float);
            void AddIgnoredPair(hkRigidBody *, hkRigidBody *, float);
            void RemoveIgnoredPair(hkRigidBody *, hkRigidBody *);
            virtual void notifyCollisions(eastl::pair_hkRigidBody___hkRigidBody___ *, bool8, hkContactProcessEvent *);
            virtual void contactPointAddedCallback(hkContactPointAddedEvent *);
            virtual void contactProcessCallback(hkContactProcessEvent *);
            virtual void contactPointConfirmedCallback(hkContactPointConfirmedEvent *);
            virtual void contactPointRemovedCallback(hkContactPointRemovedEvent *);
            CollisionListener(const SP::Havok::CollisionListener *);
            CollisionListener();
            virtual ~CollisionListener();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(CollisionListener) == 0x196c, "SP::Havok::CollisionListener size mismatch vs pre-release PDB");
    }
}
