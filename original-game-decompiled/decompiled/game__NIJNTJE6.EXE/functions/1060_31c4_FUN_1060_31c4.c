
/* ==== FUN_1060_31c4 @ 1060:31c4 ==== 
 * signature: undefined __stdcall16near FUN_1060_31c4(int param_1)
 * body: 1060:31c4-1060:3210
 */

void FUN_1060_31c4(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar6;
  
  puVar1 = (undefined2 *)*(undefined4 *)(param_1 + 10);
  uVar4 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar2 = (undefined2 *)puVar1;
  uVar5 = (undefined2)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 6);
  uVar6 = CALLWINDOWPROC(unaff_CS,puVar2[2],puVar2[3],puVar2[1],*puVar1,
                         *(undefined2 *)(iVar3 + 0x10e),*(undefined2 *)(iVar3 + 0x124));
  puVar2[4] = (int)uVar6;
  puVar2[5] = (int)((ulong)uVar6 >> 0x10);
  return;
}


