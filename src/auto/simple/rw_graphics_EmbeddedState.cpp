#include "compat.h"
#include "rw/graphics/EmbeddedState.h"
// rw_graphics_EmbeddedState_SetShader @0x18 (App1_named.c:1797918, offset+name verified vs header)
void rw::graphics::EmbeddedState::SetShader(const rw::graphics::Shader * shader)
{
    m_shader = shader;
}

// rw_graphics_EmbeddedState_SetPrimitiveType @0x4 (App1_named.c:1922481, offset+name verified vs header)
void rw::graphics::EmbeddedState::SetPrimitiveType(rw::graphics::PrimitiveType primType)
{
    m_primitiveType = primType;
}

