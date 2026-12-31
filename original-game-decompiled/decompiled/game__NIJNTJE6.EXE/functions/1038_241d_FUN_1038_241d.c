
/* ==== FUN_1038_241d @ 1038:241d ==== 
 * signature: undefined __stdcall16far FUN_1038_241d(undefined4 param_1, char param_2, int param_3, int param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1038:241d-1038:248b
 */

void __stdcall16far
FUN_1038_241d(undefined4 param_1,char param_2,int param_3,int param_4,undefined4 *param_5,
             undefined2 param_6)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (((*(int *)(iVar3 + 4) != 0 || *(int *)(iVar3 + 6) != 0) &&
      (puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 4) + 0x1c),
      iVar2 = (*(code *)*puVar1)(), iVar2 != 0)) &&
     (puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 4) + 0x18),
     iVar2 = (*(code *)*puVar1)(), iVar2 != 0)) {
    iVar2 = FUN_1038_1eff(param_1,param_2);
    FUN_1050_7255(*(undefined4 *)(iVar3 + 8),iVar2,param_3,param_4,
                  (undefined4 *)CONCAT22(param_6,param_5));
  }
  return;
}


