set pagination off
set confirm off
handle SIGSEGV stop nopass
break *FUN_0083cb70
run --winmain > /dev/null 2>&1
set $t = *(int*)($esp+4)
printf "TABLE this=%x buckets=%x count=%d\n", $t, *(int*)($t+4), *(int*)($t+8)
delete 1
watch *(int*)($t+4)
commands
bt 6
printf "buckets now %x\n", *(int*)($t+4)
continue
end
continue
