// Sources: src/auto/simple/SP_cTribeModeStrategy.cpp, src/auto/stubbed/SPTribeModeStrategy.cpp
#include "compat.h"
#include "SP/cTribeModeStrategy.h"
#include "cSPVector3.h"
#include "SP/cGonzagoSimulatorSingletonT_SP__cCombatSimulator_.h"
#include "eastl/copy_backward_generic_iterator_0_0_.h"
#include "eastl/copy_generic_iterator_0_0_.h"
#include "eastl/copy_impl_0_std__random_access_iterator_tag_.h"
#include "eastl/generic_iterator_eastl__vector_cSPVector3_eastl__sp_vector_allocator____void_.h"
#include "eastl/pair_eastl__rbtree_iterator_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP___617967a4.h"
#include "eastl/rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__EA__AutoRefCount_SP__cSPCreatureCitizen__e_4725d186.h"
#include "eastl/rbtree_node_EA__AutoRefCount_SP__cSPCreatureCitizen___.h"
#include "eastl/use_self_EA__AutoRefCount_SP__cSPCreatureCitizen___.h"
#include "eastl/vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_.h"
#include "eastl/vector_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_.h"

////////////////////////////////////////////////////////////
//	SP::cTribeModeStrategy::SetRotateMouseButton
//	Sets the rotate mouse button.
//
//	INPUT:		button - new value of mRotateMouseButton
////////////////////////////////////////////////////////////
// SP_cTribeModeStrategy_SetRotateMouseButton @0x147c (App1_named.c:498317, offset+name verified vs header)
void SP::cTribeModeStrategy::SetRotateMouseButton(unsigned int button)
{
    mRotateMouseButton = button;
}

////////////////////////////////////////////////////////////
//	SP::cTribeModeStrategy::SetTranslateMouseButton
//	Sets the translate mouse button.
//
//	INPUT:		button - new value of mTranslateMouseButton
////////////////////////////////////////////////////////////
// SP_cTribeModeStrategy_SetTranslateMouseButton @0x1480 (App1_named.c:498326, offset+name verified vs header)
void SP::cTribeModeStrategy::SetTranslateMouseButton(unsigned int button)
{
    mTranslateMouseButton = button;
}

////////////////////////////////////////////////////////////
//	SP::cTribeModeStrategy::SetTrackTribeMember
//	Sets the track tribe member.
//
//	INPUT:		v - new value of mTrackTribeMember
////////////////////////////////////////////////////////////
// SP_cTribeModeStrategy_SetTrackTribeMember @0xd2 (App1_named.c:503451, offset+name verified vs header)
void SP::cTribeModeStrategy::SetTrackTribeMember(bool8 v)
{
    mTrackTribeMember = v;
}

////////////////////////////////////////////////////////////
//	SP::cTribeModeStrategy::SetTribeMemberCamIndex
//	Sets the tribe member cam index.
//
//	INPUT:		index - new value of mTribeMemberCamIndex
////////////////////////////////////////////////////////////
// SP_cTribeModeStrategy_SetTribeMemberCamIndex @0xe0 (App1_named.c:503460, offset+name verified vs header)
void SP::cTribeModeStrategy::SetTribeMemberCamIndex(unsigned int index)
{
    mTribeMemberCamIndex = index;
}

////////////////////////////////////////////////////////////
//	SP::cTribeModeStrategy::SetToolSpecializationOutfitForEdit
//	Sets the editor tool specialization outfit.
//
//	INPUT:		toolType - new value of mEditorToolSpecializationOutfit
////////////////////////////////////////////////////////////
// SP_cTribeModeStrategy_SetToolSpecializationOutfitForEdit @0xd4 (App1_named.c:546692, offset+name verified vs header)
void SP::cTribeModeStrategy::SetToolSpecializationOutfitForEdit(int toolType)
{
    mEditorToolSpecializationOutfit = toolType;
}

////////////////////////////////////////////////////////////
//	SP::cTribeModeStrategy::ContinueLoading
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::cTribeModeStrategy::ContinueLoading(unsigned int param_2)
{
    // TODO: implement
    return;
}
// NOTE: 1 decompiler-noise eastl:: function(s) dropped from this file (spliced namespace names with no matching header; see openspore-reconstruction.md "decompiler noise").
