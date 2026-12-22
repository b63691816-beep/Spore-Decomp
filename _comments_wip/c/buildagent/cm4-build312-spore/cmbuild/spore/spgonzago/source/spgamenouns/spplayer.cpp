// ==== merged from src/auto/simple/SP_cPlayer.cpp ====
#include "compat.h"
#include "SP/cPlayer.h"
////////////////////////////////////////////////////////////
//	SP::cPlayer::SetDifficultyLevel
//	Sets the difficulty level.
//
//	INPUT:		difficulty - new value of mDifficultyLevel
////////////////////////////////////////////////////////////
// SP_cPlayer_SetDifficultyLevel @0x11dc (App1_named.c:419752, offset+name verified vs header)
void SP::cPlayer::SetDifficultyLevel(SP::eDifficultyLevels difficulty)
{
    mDifficultyLevel = difficulty;
}



// ==== merged from src/auto/typed/SP_cPlayer__repo_names.cpp ====
#include "compat.h"
#include "SP/cPlayer.h"

////////////////////////////////////////////////////////////
//	SP::cPlayer::ResetWarDataWithPlayer
//	(description pending)
//
//	INPUT:		param_1 - SP::cEmpire *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_00c7be30 (SporeApp(V2).c:1366155, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cPlayer::ResetWarDataWithPlayer(SP::cEmpire * param_1)
{
  SP::cPlayer::NoteWarEndedWithPlayer((SP::cEmpire *)((uint)param_1));
  SP::cPlayer::NoteWarStartedWithPlayer(param_1);
  return;
}


// ==== merged from src/auto/link_stubs/stub_SP_cPlayer.cpp ====
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
// Удаляйте заглушку, когда функция восстановлена (повторный прогон генератора сделает это сам).
#include "compat.h"
#include "openspore_stub.h"
#include "SP/cEmpire.h"
#include "SP/cPlayer.h"

void SP::cPlayer::NoteWarEndedWithPlayer(SP::cEmpire *) { OPENSPORE_STUB_RETURN(void, "SP::cPlayer::NoteWarEndedWithPlayer(SP::cEmpire*)"); }
void SP::cPlayer::NoteWarStartedWithPlayer(SP::cEmpire *) { OPENSPORE_STUB_RETURN(void, "SP::cPlayer::NoteWarStartedWithPlayer(SP::cEmpire*)"); }
// ==== merged from src/auto/stubbed/SPPlayer.cpp ====
#include "compat.h"
#include "eastl/pair_unsigned_int_SP__cGonzagoTimer_.h"
#include "SP/PlayerPlanetData.h"
#include "SP/STLMapsInsertResult_eastl__map_unsigned_int_SP__cSpacePlayerWarData_eastl__less_unsigned_i_0c30715d.h"
#include "SP/cPlayer.h"
#include "eastl/VectorBase_eastl__pair_unsigned_int_SP__cGonzagoTimer__eastl__sp_vector_allocator_.h"
#include "eastl/fixed_hash_map_unsigned___int64_unsigned_int_32_33_1_eastl__hash_unsigned___int64__eastl___fc936ca4.h"
#include "eastl/fixed_hash_set_EA__ResourceMan__Key_64_65_1_EA__ResourceMan__KeyHash_eastl__equal_to_EA__R_398c3fd2.h"
#include "eastl/fixed_hashtable_allocator_130_12_128_4_0_1_.h"
#include "eastl/hashtable_iterator_eastl__pair_unsigned___int64_const__unsigned_int__0_0_.h"
#include "eastl/hashtable_iterator_int_1_0_.h"
#include "eastl/hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__unsigned_int__eastl__fixed__fde073e4.h"
#include "eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__fixed_hashtabl_cb8e472e.h"
#include "eastl/rbtree_node_eastl__pair_unsigned_int_const__SP__cSpacePlayerWarData___.h"
#include "eastl/vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__cGonzagoTimer__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__east_35c8d943.h"
#include "eastl/vector_map_unsigned_int_SP__PlayerPlanetData_eastl__less_unsigned_int__eastl__allocator_ea_5b78f70e.h"
// NOTE: dropped SP::cPlayer::cPlayer() - a data member has no default ctor, so any definition needs a fabricated initializer list (no_guessing; see "no default ctor" trap).
// NOTE: 1 decompiler-noise eastl:: function(s) dropped from this file (spliced namespace names with no matching header; see openspore-reconstruction.md "decompiler noise").
// NOTE: dropped 2 mis-attributed EASTL container methods (vector<pair<uint,cGonzagoTimer>>::DoInsertValue whose
// body called SP::cMeshSimplifier::Simplify/SP::cPlayer::UnlockAssociatedParts; vector<vector<AutoRefCount<cSpatialObject>>>::resize) -
// Ghidra signatures do not match header declarations and bodies are unrelated noise.
