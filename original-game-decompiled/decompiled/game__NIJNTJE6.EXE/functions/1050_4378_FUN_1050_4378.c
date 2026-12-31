
/* ==== FUN_1050_4378 @ 1050:4378 ==== 
 * signature: undefined __stdcall16far FUN_1050_4378(undefined4 param_1, undefined4 param_2)
 * body: 1050:4378-1050:43f6
 */

void __stdcall16far FUN_1050_4378(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = FUN_1070_3c9a((int)param_2,param_2._2_2_,
                        CONCAT22(*(undefined2 *)(iVar2 + 6),*(undefined2 *)(iVar2 + 4)));
  if ((char)iVar1 == '\0') {
    FUN_1070_39c4((undefined4 *)*(undefined4 *)(iVar2 + 4));
    *(undefined2 *)(iVar2 + 4) = 0;
    *(undefined2 *)(iVar2 + 6) = 0;
    uVar5 = (*(code *)*(undefined2 *)((int)param_2 + 0xc))(0x1070,param_2,1);
    *(undefined2 *)(iVar2 + 4) = (int)uVar5;
    *(undefined2 *)(iVar2 + 6) = (int)((ulong)uVar5 >> 0x10);
    uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 4) >> 0x10);
    iVar1 = (int)*(undefined4 *)(iVar2 + 4);
    *(undefined2 *)(iVar1 + 4) = 0x48aa;
    *(undefined2 *)(iVar1 + 6) = 0x1050;
    *(int *)(iVar1 + 8) = iVar2;
    *(undefined2 *)(iVar1 + 10) = uVar3;
    FUN_1050_48aa(param_1);
  }
  return;
}


