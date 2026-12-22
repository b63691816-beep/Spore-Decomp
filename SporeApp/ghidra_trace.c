/* Function-entry trace for the crash log. cl /Gh makes every function call _penter first; it keeps the last 256
   caller-side return addresses (they point into the function just entered), printed by ghidra_os.c on a crash.
   Single-threaded use is assumed (a race can only blur one entry). */
unsigned int ghidra_trace_ring[256];
unsigned int ghidra_trace_caller[256];
volatile unsigned int ghidra_trace_pos;
volatile int ghidra_trace_off;
#ifdef _MSC_VER
void __declspec(naked) _penter(void)
{
  __asm {
    pushfd
    push eax
    push ecx
    push edx
    cmp dword ptr [ghidra_trace_off], 0
    jne short trace_skip
    mov eax, dword ptr [esp+16]
    mov edx, dword ptr [esp+20]
    mov ecx, dword ptr [ghidra_trace_pos]
    and ecx, 255
    mov dword ptr [ghidra_trace_ring+ecx*4], eax
    mov dword ptr [ghidra_trace_caller+ecx*4], edx
    inc dword ptr [ghidra_trace_pos]
trace_skip:
    pop edx
    pop ecx
    pop eax
    popfd
    ret
  }
}
#endif
