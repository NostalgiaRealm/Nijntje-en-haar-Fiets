
/* ==== FUN_1068_4185 @ 1068:4185 ==== 
 * signature: undefined __stdcall16far FUN_1068_4185(undefined4 param_1)
 * body: 1068:4185-1068:41b3
 */

void __stdcall16far FUN_1068_4185(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_23cf((undefined4 *)*(undefined4 *)(iVar1 + 4),*(int *)(iVar1 + 0xe),0);
  *(undefined2 *)(iVar1 + 0xe) = 0;
  return;
}


