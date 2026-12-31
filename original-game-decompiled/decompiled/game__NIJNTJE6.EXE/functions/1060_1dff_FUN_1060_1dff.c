
/* ==== FUN_1060_1dff @ 1060:1dff ==== 
 * signature: undefined __stdcall16far FUN_1060_1dff(undefined4 param_1, undefined2 param_2)
 * body: 1060:1dff-1060:1e2a
 */

void __stdcall16far FUN_1060_1dff(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 0xc) = param_2;
  if (*(int *)(iVar1 + 0xc) < 0) {
    *(undefined2 *)(iVar1 + 0xc) = 0;
  }
  FUN_1060_2139(*(undefined4 *)(iVar1 + 4));
  return;
}


