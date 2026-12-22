// ==== from src/auto/typed/rw_core_arena.cpp ====
#include "compat.h"

// rw_ArenaGetSectionsSize_5f3990 (SporeApp(V2).c:2222679, name via short-name+pdb-sig, signature from App1.pdb)
namespace rw { namespace core { namespace arena { unsigned int rw_ArenaGetSectionsSize(unsigned int, unsigned int); }}}
////////////////////////////////////////////////////////////
//	rw::core::arena::rw_ArenaGetSectionsSize
//	(description pending)
//
//	INPUT:		a_1 - unsigned int
//			a_2 - unsigned int
//	OUTPUT:		unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
unsigned int rw::core::arena::rw_ArenaGetSectionsSize(unsigned int a_1, unsigned int a_2)
{
  int param_1 = (int)a_1;
  int param_2 = (int)a_2;
  return param_1 * 4 + param_2 * 8 + 0x5c;
}


