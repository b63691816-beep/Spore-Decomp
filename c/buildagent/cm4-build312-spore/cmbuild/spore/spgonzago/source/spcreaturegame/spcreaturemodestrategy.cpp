// Sources: src/auto/stubbed/SPCreatureModeStrategy.cpp
#include "compat.h"
#include "SP/cCreatureModeStrategy.h"
#include "SP/cCreatureModeTuning.h"
#include "SP/cHerd.h"
#include "SP/cPropertyList.h"
#include "SP/cSPCreatureAnimal.h"
#include "eastl/VectorBase_EA__AutoRefCount_SP__cCreatureModeScenario__eastl__sp_vector_allocator_.h"
#include "eastl/VectorBase_SP__cHerd___eastl__sp_vector_allocator_.h"
#include "eastl/hash_SP__cSpeciesArchetype_const___.h"
#include "eastl/hash_code_base_SP__cSpeciesArchetype_const___SP__cSpeciesArchetype_const___eastl__use_self_d5ed7093.h"
#include "eastl/hashtable_SP__cSpeciesProfile_const___SP__cSpeciesProfile_const___eastl__fixed_hashtable_a_ccb1466d.h"
#include "eastl/hashtable_iterator_SP__cSpeciesArchetype_const___1_0_.h"
#include "eastl/pair_eastl__hashtable_iterator_SP__cSpeciesArchetype_const___1_0__bool_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCreatureModeScenario__eastl__sp_vector_allocator_.h"

namespace anonymous_namespace_ {
    void CRGObjectRolledOverCallback(SP::cSpatialObject *param_1, bool8 param_2);
    uint CRGObjectRolledOverCallback(int param_1);
    void SetGlobalAudioProperties(SP::cSPCreatureAnimal *param_1);
    void SetGlobalAudioProperties(int *param_1, int param_2);
    void SetGlobalAudioProperties();
    class cAvatarDeathScenario {
    public:
        int * EvaluateEvent(undefined4, int, int *, int);
    };
    class cCreatureModeFightScenario {
    public:
        void Evaluate();
    };
    class cCreatureLevelUpScenario {
    public:
        void Evaluate();
        bool8 Evaluate(float);
    };
    class cCreatureTriggerSystem {
    public:
        struct cTriggersInfo;
        void Evaluate();
    };
    class cCreatureCollectableItemsScenario {
    public:
        void NotifyUnlockedItem();
    };
} // namespace anonymous_namespace_
////////////////////////////////////////////////////////////
//	anonymous_namespace_::CRGObjectRolledOverCallback
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
// NOTE: dropped - decompiler-noise pattern (mangled/concatenated
// namespace-qualified names not matching any real declared method,
// several returning values from `void` functions and referencing an
// unrelated free function `GetUFOSoundIDByColor` mid-body): the
// eastl::hashtable_iterator_SP/hash_SP/VectorBase_SP/pair_eastl/
// VectorBase_EA "methods" below. See openspore-reconstruction.md
// no_guessing policy.
void anonymous_namespace_::CRGObjectRolledOverCallback(SP::cSpatialObject *param_1, bool8 param_2)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::CRGObjectRolledOverCallback
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
uint anonymous_namespace_::CRGObjectRolledOverCallback(int param_1)
{
    // TODO: implement (Ghidra body called GetUFOSoundIDByColor() from an
    // unrelated file's anonymous namespace - anonymous namespaces are
    // per-translation-unit, so this cross-file call is not resolvable/real;
    // decompiler noise, see openspore-reconstruction.md no_guessing policy)
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	SP::cCreatureModeTuning::LoadPrivateTuningVariables
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::cCreatureModeTuning::LoadPrivateTuningVariables(SP::cPropertyList *param_1)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cAvatarDeathScenario::EvaluateEvent
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
// NOTE: dropped - same decompiler-noise pattern (mangled namespace-
// concatenated name, calls GetUFOSoundIDByColor cross-file from an
// unrelated anonymous namespace, and SP::cPosseSimulator which doesn't
// exist anywhere in headers/): eastl::hash_code_base_SP::...::compare.
int *anonymous_namespace_::cAvatarDeathScenario::EvaluateEvent(undefined4 param_1, int param_2, int *param_3, int param_4)
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	SP::cCreatureModeStrategy::Release
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
int SP::cCreatureModeStrategy::Release()
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cCreatureModeFightScenario::Evaluate
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void anonymous_namespace_::cCreatureModeFightScenario::Evaluate(void)
{
    // TODO: implement (Ghidra body had raw/unresolved addresses - see openspore-reconstruction.md no_guessing policy)
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cCreatureCollectableItemsScenario::NotifyUnlockedItem
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void anonymous_namespace_::cCreatureCollectableItemsScenario::NotifyUnlockedItem(void)
{
    // TODO: implement (Ghidra body had raw/unresolved addresses - see openspore-reconstruction.md no_guessing policy)
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cCreatureLevelUpScenario::Evaluate
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
// NOTE: dropped - decompiler-noise pattern (mangled EASTL hashtable
// internal DoFreeNode with a namespace-concatenated template-instantiation
// name, not a real declared method).
void anonymous_namespace_::cCreatureLevelUpScenario::Evaluate(void)
{
    // TODO: implement (Ghidra body had raw/unresolved addresses - see openspore-reconstruction.md no_guessing policy)
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cCreatureLevelUpScenario::Evaluate
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
bool8 anonymous_namespace_::cCreatureLevelUpScenario::Evaluate(float param_2)
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::SetGlobalAudioProperties
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void anonymous_namespace_::SetGlobalAudioProperties(SP::cSPCreatureAnimal *param_1)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::SetGlobalAudioProperties
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void anonymous_namespace_::SetGlobalAudioProperties(int *param_1, int param_2)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::SetGlobalAudioProperties
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void anonymous_namespace_::SetGlobalAudioProperties()
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cCreatureTriggerSystem::Evaluate
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void anonymous_namespace_::cCreatureTriggerSystem::Evaluate(void)
{
    // TODO: implement (Ghidra body had raw/unresolved addresses - see openspore-reconstruction.md no_guessing policy)
    return;
}
