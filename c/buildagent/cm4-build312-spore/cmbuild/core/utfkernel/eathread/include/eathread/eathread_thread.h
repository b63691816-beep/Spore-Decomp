// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <EA/Thread/IRunnable.h>
#include <EA/Thread/Thread.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <EA/Thread/ThreadFactory.h>
#include <EA/Thread/ThreadLocalStorage.h>
#include <EA/Thread/ThreadLocalStorageFactory.h>
#include <EA/Thread/ThreadParameters.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/cJobThread.h>
