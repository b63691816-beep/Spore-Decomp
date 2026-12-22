// Sources: src/auto/stubbed/SPGonzagoPhysics.cpp
// free-function declarations (no header exists; reconstructed from Ghidra signatures)
#include "compat.h"
#include "cSPTransform.h"
#include "cSPVector3.h"
#include "SP/cCollidable.h"
#include "SP/cGonzagoPhysics.h"
#include "SP/cSpatialObject.h"
#include "cSPBoundingBox.h"
#include "eastl/hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cProperty_56bb362d.h"
#include "eastl/hash_node_EA__AutoRefCount_SP__cSpatialObject__0_.h"
#include "eastl/hashtable_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__6e6484dc.h"
#include "eastl/hashtable_iterator_eastl__pair_unsigned_int_const__SP__cPhysicsNounTuning__0_0_.h"
#include "eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cPropertyList__0587e9b5.h"
#include "eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cCollidable____eastl__allocator_2bc3a791.h"
#include "eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cPhysicsNounTuning__eastl__allo_12518c51.h"
#include "eastl/vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator_.h"
#include "rw/math/fpu/Matrix33Template_float_0_.h"

namespace SP { void SphereHullTest(); }
////////////////////////////////////////////////////////////
//	cSPBoundingBox::Transform
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
// NOTE: dropped cSPObjectPoolT_SP::cContactPoint_2048_::TryToGet - cSPObjectPoolT<T,N>
// is a real-template-syntax type with no flattened header anywhere in headers/
// (no PDB record for this template instantiation); see no_guessing policy.
void cSPBoundingBox::Transform(void)
{
    // TODO: implement (Ghidra body had raw/unresolved addresses - see openspore-reconstruction.md no_guessing policy)
    return;
}
////////////////////////////////////////////////////////////
//	SP::SphereHullTest
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::SphereHullTest(void)
{
    // TODO: implement
    return;
}
