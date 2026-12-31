
/* ==== FUN_1068_2f47 @ 1068:2f47 ==== 
 * signature: undefined1 __stdcall16far FUN_1068_2f47(undefined4 param_1)
 * body: 1068:2f47-1068:2f65
 */

undefined1 __stdcall16far FUN_1068_2f47(undefined4 param_1)

{
  int *piVar1;
  undefined1 uVar2;
  
  uVar2 = FUN_1068_3e8b(param_1);
  piVar1 = (int *)((int)param_1 + 0xe);
  *piVar1 = *piVar1 + -1;
  return uVar2;
}


