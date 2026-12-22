// ==== from src/auto/typed/nSPCreatureAnim.cpp ====
#include "compat.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "nSPCreatureAnim/latest_version/animation_static_data.h"

// ContextFilterEventLocationData (SporeApp(V2).c:906421, name via short-name+pdb-sig, signature from App1.pdb)
namespace nSPCreatureAnim { bool8 ContextFilterEventLocationData(unsigned long, unsigned long, unsigned long *, unsigned long, unsigned long); }
////////////////////////////////////////////////////////////
//	nSPCreatureAnim::ContextFilterEventLocationData
//	(description pending)
//
//	INPUT:		EventLocationFlags - unsigned long
//			i - unsigned long
//			location_bidxs - unsigned long *
//			filter_bidx - unsigned long
//			source_bidx - unsigned long
//	OUTPUT:		bool8
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
bool8 nSPCreatureAnim::ContextFilterEventLocationData(unsigned long EventLocationFlags, unsigned long i, unsigned long * location_bidxs, unsigned long filter_bidx, unsigned long source_bidx)
{
  uint param_1 = (uint)EventLocationFlags;
  int param_2 = (int)i;
  int param_3 = (int)location_bidxs;
  int param_4 = (int)filter_bidx;
  int param_5 = (int)source_bidx;
  switch(param_1 & 0x70) {
  case 0:
    return true;
  case 0x10:
    return param_2 == 0;
  case 0x20:
    return param_2 != 0;
  case 0x30:
    if ((param_4 != -1) && (*(int *)(param_3 + param_2 * 4) != param_4)) {
      return false;
    }
    break;
  case 0x40:
    if ((param_4 != -1) && (*(int *)(param_3 + param_2 * 4) == param_4)) {
      return false;
    }
    break;
  case 0x50:
    return *(int *)(param_3 + param_2 * 4) == param_5;
  case 0x60:
    return *(int *)(param_3 + param_2 * 4) != param_5;
  default:
    return false;
  }
  return true;
}

// ComputeAnimationStaticDataSizeBytesForVersion (SporeApp(V2).c:908715, name via short-name+pdb-sig, signature from App1.pdb, params typed by App1.pdb layout)
namespace nSPCreatureAnim { unsigned long ComputeAnimationStaticDataSizeBytesForVersion(nSPCreatureAnim::latest_version::animation_static_data *); }
////////////////////////////////////////////////////////////
//	nSPCreatureAnim::ComputeAnimationStaticDataSizeBytesForVersion
//	(description pending)
//
//	INPUT:		asd - nSPCreatureAnim::latest_version::animation_static_data *
//	OUTPUT:		unsigned long
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
unsigned long nSPCreatureAnim::ComputeAnimationStaticDataSizeBytesForVersion(nSPCreatureAnim::latest_version::animation_static_data * asd)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = asd->Version;
  uVar2 = asd->SizeBytes;
  if (uVar1 < 0xe) {
    if (uVar1 < 10) {
      uVar2 = ((int)asd->NumEvents) * 0x60 + 3 + uVar2 & 0xfffffffc;
    }
    if (uVar1 < 0xe) {
      uVar2 = uVar2 + 0x203 & 0xfffffffc;
    }
  }
  return uVar2;
}

// MoveEffectAttractor (SporeApp(V2).c:956899, name via short-name+pdb-sig, signature from App1.pdb, params typed by App1.pdb layout)
namespace nSPCreatureAnim { void MoveEffectAttractor(EA::Swarm::cIVisualEffect *, const float *); }
////////////////////////////////////////////////////////////
//	nSPCreatureAnim::MoveEffectAttractor
//	(description pending)
//
//	INPUT:		ve - EA::Swarm::cIVisualEffect *
//			pos - const float *
////////////////////////////////////////////////////////////
void nSPCreatureAnim::MoveEffectAttractor(EA::Swarm::cIVisualEffect * ve, const float * pos)
{
  if (ve != 0) {
    ve->SetVectorParams((EA::Swarm::cIVisualEffect::tFloatParamType)9, (const rw::math::fpu::Vector3Template_float_0_ *)(pos), 1);
  }
  return;
}

// nSPCreatureAnim_StopEffect (SporeApp(V2).c:956921, name via by_body, signature from App1.pdb, params typed by App1.pdb layout)
namespace nSPCreatureAnim { void StopEffect(EA::Swarm::cIVisualEffect *, bool8); }
////////////////////////////////////////////////////////////
//	nSPCreatureAnim::StopEffect
//	(description pending)
//
//	INPUT:		ve - EA::Swarm::cIVisualEffect *
//			soft - bool8
////////////////////////////////////////////////////////////
void nSPCreatureAnim::StopEffect(EA::Swarm::cIVisualEffect * ve, bool8 soft)
{
  if (ve != 0) {
    ve->Stop((EA::Swarm::cIVisualEffect::tTransitionType)(soft == '\0'));
  }
  return;
}

// ChangeEffectColor (SporeApp(V2).c:956932, name via short-name+pdb-sig, signature from App1.pdb, params typed by App1.pdb layout)
namespace nSPCreatureAnim { void ChangeEffectColor(EA::Swarm::cIVisualEffect *, const float *); }
////////////////////////////////////////////////////////////
//	nSPCreatureAnim::ChangeEffectColor
//	(description pending)
//
//	INPUT:		ve - EA::Swarm::cIVisualEffect *
//			color - const float *
////////////////////////////////////////////////////////////
void nSPCreatureAnim::ChangeEffectColor(EA::Swarm::cIVisualEffect * ve, const float * color)
{
  if (ve != 0) {
    ve->SetVectorParams((EA::Swarm::cIVisualEffect::tFloatParamType)5, (const rw::math::fpu::Vector3Template_float_0_ *)(color), 1);
  }
  return;
}


// ==== from src/auto/typed/nSPCreatureAnim_creature_static_data__repo_names.cpp ====
#include "compat.h"
#include "nSPCreatureAnim/creature_static_data.h"

////////////////////////////////////////////////////////////
//	nSPCreatureAnim::creature_static_data::AddRef
//	(description pending)
//
//	OUTPUT:		long
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_009b3450 (SporeApp(V2).c:915635, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
long nSPCreatureAnim::creature_static_data::AddRef()
{
  RefCount = RefCount + 1;
  return ((undefined4)RefCount);
}


