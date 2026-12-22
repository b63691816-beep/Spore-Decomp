// Sources: src/auto/link_stubs/stub_EA_AppCommandLine.cpp, src/auto/link_stubs/stub_EA_CommandLine.cpp
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
#include "compat.h"
#include "openspore_stub.h"
#include "EA/AppCommandLine.h"
#include "EA/CommandLine.h"

////////////////////////////////////////////////////////////
//	EA::AppCommandLine::AppCommandLine
//	Constructor with an empty body.
////////////////////////////////////////////////////////////
EA::AppCommandLine::AppCommandLine(const char *) { }
////////////////////////////////////////////////////////////
//	EA::AppCommandLine::~AppCommandLine
//	Destructor with an empty body.
////////////////////////////////////////////////////////////
EA::AppCommandLine::~AppCommandLine() { }

////////////////////////////////////////////////////////////
//	EA::CommandLine::CommandLine
//	Link placeholder: members are bound to stub storage.
////////////////////////////////////////////////////////////
EA::CommandLine::CommandLine() : mStringArray(static_cast<const eastl::sp_vector_allocator *>(OpenSporeStubStorage())), msCommandLine(static_cast<const eastl::allocator *>(OpenSporeStubStorage())), msEmpty(static_cast<const eastl::allocator *>(OpenSporeStubStorage())) { }
////////////////////////////////////////////////////////////
//	EA::CommandLine::~CommandLine
//	Destructor with an empty body.
////////////////////////////////////////////////////////////
EA::CommandLine::~CommandLine() { }
