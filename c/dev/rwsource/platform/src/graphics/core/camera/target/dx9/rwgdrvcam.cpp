// Sources: src/auto/simple/rw_graphics_Camera.cpp
#include "compat.h"
#include "rw/graphics/Camera.h"

////////////////////////////////////////////////////////////
//	rw::graphics::Camera::SetProjectionType
//	Sets the projection type.
//
//	INPUT:		p - new value of m_projectionType
////////////////////////////////////////////////////////////
// SetProjectionType @0x6c (SporeApp(V2).c:1715414, FUN_00ecb780 via by_body, offset+name verified vs header)
void rw::graphics::Camera::SetProjectionType(rw::graphics::Camera::Projection p)
{
    m_projectionType = p;
}
