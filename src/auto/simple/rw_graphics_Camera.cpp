#include "compat.h"
#include "rw/graphics/Camera.h"
// SetProjectionType @0x6c (SporeApp(V2).c:1715414, FUN_00ecb780 via by_body, offset+name verified vs header)
void rw::graphics::Camera::SetProjectionType(rw::graphics::Camera::Projection p)
{
    m_projectionType = p;
}

