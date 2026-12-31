
/* ==== FUN_1060_1e6c @ 1060:1e6c ==== 
 * signature: undefined __stdcall16far FUN_1060_1e6c(undefined4 param_1, undefined1 param_2)
 * body: 1060:1e6c-1060:1e87
 */

void __stdcall16far FUN_1060_1e6c(undefined4 param_1,undefined1 param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined1 *)((int)param_1 + 0x13) = param_2;
  FUN_1060_2139(*(undefined4 *)((int)param_1 + 4));
  return;
}


