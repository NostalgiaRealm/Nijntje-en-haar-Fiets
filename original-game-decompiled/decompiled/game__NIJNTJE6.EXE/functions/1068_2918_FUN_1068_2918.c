
/* ==== FUN_1068_2918 @ 1068:2918 ==== 
 * signature: undefined __stdcall16far FUN_1068_2918(undefined4 param_1)
 * body: 1068:2918-1068:2943
 */

void __stdcall16far FUN_1068_2918(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_2976(param_1,0,0);
  *(undefined2 *)(iVar1 + 8) = 0;
  *(undefined2 *)(iVar1 + 10) = 0;
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined2 *)(iVar1 + 0x12) = 0;
  return;
}


