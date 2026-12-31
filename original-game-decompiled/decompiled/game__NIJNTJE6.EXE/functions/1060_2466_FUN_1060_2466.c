
/* ==== FUN_1060_2466 @ 1060:2466 ==== 
 * signature: undefined __stdcall16far FUN_1060_2466(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1060:2466-1060:24e4
 */

void __stdcall16far FUN_1060_2466(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1060_1cc9(*(undefined4 *)(iVar2 + 0xd8),0);
  FUN_1060_1cc9(*(undefined4 *)(iVar2 + 0xdc),0);
  if (*(char *)(iVar2 + 0xe0) == '\0') {
    uVar1 = MULDIV(0x1060,param_2,param_3);
    FUN_1060_1e2b(*(undefined4 *)(iVar2 + 0xd8),uVar1);
    uVar1 = MULDIV(0x1060,param_2,param_3);
    FUN_1060_1e2b(*(undefined4 *)(iVar2 + 0xdc),uVar1);
  }
  return;
}


