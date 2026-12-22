// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <rw/graphics/ActiveState.h>
#include <rw/graphics/Camera.h>
#include <rw/graphics/CompiledState.h>
#include <rw/graphics/Device.h>
#include <rw/graphics/EmbeddedMesh.h>
#include <rw/graphics/EmbeddedState.h>
#include <rw/graphics/GlobalState.h>
#include <rw/graphics/IndexBuffer.h>
#include <rw/graphics/Light.h>
#include <rw/graphics/MeshCompiledStateLink.h>
#include <rw/graphics/Raster.h>
#include <rw/graphics/RenderObject.h>
#include <rw/graphics/Shader.h>
#include <rw/graphics/VertexBuffer.h>
#include <rw/graphics/VertexDescriptor.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <rw/graphics/DeviceInfo.h>
#include <rw/graphics/IndexBufferManager.h>
#include <rw/graphics/RenderObjectContainer.h>
#include <rw/graphics/RenderObjectPtrMemoryDumpTraits.h>
#include <rw/graphics/VertexBufferManager.h>
#include <rw/graphics/VertexIteratorBaseClass.h>
#include <rw/graphics/VertexIterator_rw__graphics__VertexTypeD3DColor_.h>
#include <rw/graphics/VertexIterator_rw__graphics__VertexTypeShort2_.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/cBufferDrawImpl.h>
#include <rw/graphics/AlphaTestFunction.h>
#include <rw/graphics/AlphaTestReference.h>
#include <rw/graphics/BlendMode.h>
#include <rw/graphics/CullMode.h>
#include <rw/graphics/D3D9RenderTarget.h>
#include <rw/graphics/D3D9UVMapping.h>
#include <rw/graphics/DisplayMode.h>
#include <rw/graphics/FogType.h>
#include <rw/graphics/LightsArrayType.h>
#include <rw/graphics/PrimitiveType.h>
#include <rw/graphics/rwgD3D9StreamData.h>
