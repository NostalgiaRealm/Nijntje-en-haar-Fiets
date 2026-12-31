
/* ==== FUN_1060_39f0 @ 1060:39f0 ==== 
 * signature: undefined4 __stdcall16far FUN_1060_39f0(undefined4 param_1)
 * body: 1060:39f0-1060:3a1c
 */

undefined4 __stdcall16far FUN_1060_39f0(undefined4 param_1)

{
  undefined2 local_6;
  
  local_6 = 0xfffa;
  if (*(char *)((int)param_1 + 0xf2) == '\x02') {
    local_6 = 0xfff3;
  }
  return CONCAT22(0xffff,local_6);
}


