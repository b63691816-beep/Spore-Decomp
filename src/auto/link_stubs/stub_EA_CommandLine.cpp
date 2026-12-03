// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
// Удаляйте заглушку, когда функция восстановлена (повторный прогон генератора сделает это сам).
#include "compat.h"
#include "openspore_stub.h"
#include "EA/CommandLine.h"

EA::CommandLine::CommandLine() : mStringArray(static_cast<const eastl::sp_vector_allocator *>(OpenSporeStubStorage())), msCommandLine(static_cast<const eastl::allocator *>(OpenSporeStubStorage())), msEmpty(static_cast<const eastl::allocator *>(OpenSporeStubStorage())) { }
EA::CommandLine::~CommandLine() { }
