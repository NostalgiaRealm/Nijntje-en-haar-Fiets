
/* ==== FUN_1050_233d @ 1050:233d ==== 
 * signature: undefined __stdcall16far FUN_1050_233d(undefined4 param_1)
 * body: 1050:233d-1050:237a
 */

void __stdcall16far FUN_1050_233d(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = FUN_1050_103e(*(undefined4 *)((int)param_1 + 7));
  SELECTOBJECT(0x1050,uVar1);
  uVar4 = *(undefined4 *)((int)param_1 + 7);
  uVar1 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar2 = (int)uVar4;
  uVar4 = FUN_1050_0cb6(*(int *)(iVar2 + 0x10),*(uint *)(iVar2 + 0x12));
  SETTEXTCOLOR(0x1050,uVar4);
  return;
}


