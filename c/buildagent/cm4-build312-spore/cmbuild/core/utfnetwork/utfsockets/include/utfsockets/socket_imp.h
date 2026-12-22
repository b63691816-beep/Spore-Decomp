// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <EA/Sockets/DatagramSocket.h>
#include <EA/Sockets/Socket.h>
#include <EA/Sockets/StreamSocket.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <EA/Sockets/SocketSystemAutoInit.h>
#include <EA/Sockets/SocketType.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/Sockets/ConnectStatus.h>
#include <EA/Sockets/IOType.h>
#include <EA/Sockets/ISocket.h>
#include <EA/Sockets/ShutdownMode.h>
