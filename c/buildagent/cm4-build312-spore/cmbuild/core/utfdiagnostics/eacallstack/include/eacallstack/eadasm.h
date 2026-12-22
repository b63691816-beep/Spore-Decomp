// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <EA/Dasm/Disassembler.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <EA/Dasm/DisassemblerPowerPC.h>
#include <EA/Dasm/DisassemblerX86.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/Dasm/InstructionFlags.h>
#include <EA/Dasm/Processor.h>
