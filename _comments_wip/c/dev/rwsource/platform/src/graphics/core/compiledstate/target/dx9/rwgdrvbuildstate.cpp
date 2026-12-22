// ==== from src/auto/typed/rw_graphics_BuildState.cpp ====
#include "compat.h"
#include "rw/graphics/BuildState.h"

////////////////////////////////////////////////////////////
//	rw::graphics::BuildState::D3D9HasVertexDescriptor
//	(description pending)
//
//	OUTPUT:		unsigned int
////////////////////////////////////////////////////////////
// rw_graphics_BuildState_D3D9HasVertexDescriptor (SporeApp(V2).c:2241961, name via by_body, retail body typed by App1.pdb layout)
unsigned int rw::graphics::BuildState::D3D9HasVertexDescriptor()
{
  return m_softStateDirty >> 0x14 & 1;
}


