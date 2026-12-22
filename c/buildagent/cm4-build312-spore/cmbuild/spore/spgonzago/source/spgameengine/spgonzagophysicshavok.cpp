// Sources: src/auto/stubbed/SPGonzagoPhysicsHavok.cpp
#include "compat.h"
#include "SP/Havok/PlanetHeightFieldShape.h"
#include "SP/cGonzagoPhysics.h"
#include "checkerlib/vector_3.h"
#include "eastl/VectorBase_SP__Havok__cGonzagoHavokObject_eastl__sp_vector_allocator_.h"
#include "eastl/VectorBase_hkPhantom___eastl__sp_vector_allocator_.h"
#include "eastl/VectorBase_hkRigidBody___eastl__sp_vector_allocator_.h"
#include "eastl/fixed_hashtable_allocator_10_16_8_4_0_1_.h"
#include "eastl/fixed_node_pool_20_32_4_0_1_.h"
#include "eastl/fixed_set_int_32_1_eastl__less_int___.h"
#include "eastl/hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__hkRigidBody____eastl__use_firs_69f9f77e.h"
#include "eastl/hash_map_eastl__pair_hkRigidBody___hkRigidBody____float_SP__Havok__CollisionListener__cCol_43077201.h"
#include "eastl/hash_multimap_EA__ResourceMan__Key_SP__Havok__cCachedShape_EA__ResourceMan__KeyHash_eastl__78c80267.h"
#include "eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__Havok__cCachedS_bd4bce98.h"
#include "eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy__d8fdb8fa.h"
#include "eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkPhantom____eastl___a722f060.h"
#include "eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkRigidBody____eastl_bc11f0db.h"
#include "eastl/hashtable_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___h_2416e948.h"
#include "eastl/hashtable_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___h_591422e6.h"
#include "eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__hkRigidBody____eastl__fixed_hashtab_65f54a40.h"
#include "eastl/multimap_unsigned_int_eastl__pair_hkRigidBody___hkRigidBody____eastl__less_unsigned_int__e_badb0cdb.h"
#include "eastl/pair_EA__ResourceMan__Key_const__SP__Havok__cCachedShape_.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy__49dc4e6d.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__eastl__pair_hkRigidBody___hkRigidBody______e7a8112b.h"
#include "eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__eastl__pair_hkRigidBody___hkRigidBody__0056ec24.h"
#include "eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int_32aa48ec.h"
#include "eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__cSpatialObject___eastl__pair_S_73a20a12.h"
#include "eastl/reverse_iterator_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__eastl__pair_hkRigi_65ab55ad.h"

namespace checkerlib {
    void matrix_to_quaternion(int *param_1);
}
namespace SP {
    namespace Havok {
        void FireSound(int *param_1, undefined4 *param_2);
        void DrawHavokDebug(undefined4 *param_1);
        undefined4 UpdateObstacles(void);
    }
}
////////////////////////////////////////////////////////////
//	checkerlib::matrix_to_quaternion
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void checkerlib::matrix_to_quaternion(int *param_1)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	SP::Havok::FireSound
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::Havok::FireSound(int *param_1, undefined4 *param_2)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	SP::Havok::DrawHavokDebug
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::Havok::DrawHavokDebug(undefined4 *param_1)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	SP::Havok::UpdateObstacles
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
undefined4 SP::Havok::UpdateObstacles(void)
{
    // TODO: implement
    return compat_zero_t();
}
// NOTE: dropped (see openspore-reconstruction.md no_guessing / "decompiler noise"):
//  - hkWorld::getCollisionDispatcher (Havok engine class, not in the PDB-derived headers/)
//  - checkerlib::operator(matrix_3x3 const*) (operator symbol lost; which operator is unknowable)
//  - spstl::sp_fixed_vector_SP::Havok::cGonzagoHavokObject_256_ "dtor" (spliced namespace name, no header)
//  - 2 of 3 SP::Havok::UpdateObstacles(void) overloads: identical parameter list with return types
//    undefined4 / int* / undefined** cannot be distinct overloads - conflicting Ghidra shapes of one function;
//    kept the first (undefined4), same precedent as SP::GonzagoDebugUpdate.
//  - 2 decompiler-noise eastl:: functions dropped earlier by drop_noise_eastl_funcs.py
