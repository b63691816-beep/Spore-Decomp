// Sources: src/auto/typed/rw_graphics_IndexBuffer.cpp
#include "compat.h"
#include "rw/graphics/IndexBuffer.h"

////////////////////////////////////////////////////////////
//	rw::graphics::IndexBuffer::GetDepth
//	Index depth in bits: 16 for format 0x65
//	(D3DFMT_INDEX16), otherwise 32.
//
//	OUTPUT:		unsigned int
////////////////////////////////////////////////////////////
// rw_graphics_IndexBuffer_GetDepth (SporeApp(V2).c:2237424, name via by_body, retail body typed by App1.pdb layout)
unsigned int rw::graphics::IndexBuffer::GetDepth()
{
    return ((m_fmt != 0x65) - 1 & 0xfffffff0) + 0x20;
}
