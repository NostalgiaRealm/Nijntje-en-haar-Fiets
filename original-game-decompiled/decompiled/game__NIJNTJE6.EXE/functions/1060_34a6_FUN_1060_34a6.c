
/* ==== FUN_1060_34a6 @ 1060:34a6 ==== 
 * signature: undefined4 __stdcall16far FUN_1060_34a6(undefined4 param_1)
 * body: 1060:34a6-1060:34c6
 */

undefined4 __stdcall16far FUN_1060_34a6(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0xfa),*(undefined2 *)((int)param_1 + 0xf8));
}


