
/* ==== TIcon_virtual_3c @ 1050:6d42 ==== 
 * signature: undefined __stdcall16far TIcon_virtual_3c(undefined4 param_1, undefined4 * param_2)
 * body: 1050:6d42-1050:6d80
 */

void __stdcall16far TIcon_virtual_3c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  FUN_1050_6abf(param_1);
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar1 = FUN_1068_2328((undefined4 *)*(undefined4 *)((int)uVar1 + 6));
  FUN_1068_23cf(param_2,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
  return;
}


