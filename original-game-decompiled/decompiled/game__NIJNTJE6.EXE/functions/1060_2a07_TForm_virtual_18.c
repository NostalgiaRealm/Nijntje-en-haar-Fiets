
/* ==== TForm_virtual_18 @ 1060:2a07 ==== 
 * signature: undefined __stdcall16near TForm_virtual_18(undefined2 param_1, undefined4 * param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1060:2a07-1060:2b5e
 */

void TForm_virtual_18(undefined2 param_1,undefined4 *param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined4 *)param_2;
  FUN_1058_37c6(param_2);
  DAT_1078_0c28 = &stack0xfff4;
  *(undefined2 *)((int)puVar3 + 0x11e) = 0;
  *(undefined2 *)(puVar3 + 0x48) = 0;
  *(undefined2 *)((int)puVar3 + 0x122) = 0;
  TWinControl_virtual_18(0x1058,param_2,param_3,param_4);
  if ((*(int *)(puVar3 + 0x45) != 0) && (0 < *(int *)((int)puVar3 + 0x122))) {
    if (*(int *)(puVar3 + 0x45) != *(int *)((int)DAT_1078_1122 + 0x1e)) {
      param_4 = FUN_1050_1113(puVar3[0xd]);
      uVar1 = MULDIV(0x1050,*(undefined2 *)(puVar3 + 0x45),
                     *(undefined2 *)((int)DAT_1078_1122 + 0x1e));
      FUN_1050_112c(puVar3[0xd],uVar1);
      *(undefined2 *)(puVar3 + 0x45) = *(undefined2 *)((int)DAT_1078_1122 + 0x1e);
    }
    iVar2 = FUN_1060_2be5(param_2);
    if (*(int *)((int)puVar3 + 0x122) != iVar2) {
      FUN_1060_2466(param_2,*(undefined2 *)((int)puVar3 + 0x122),iVar2);
      FUN_1058_5f46(param_2,*(undefined2 *)((int)puVar3 + 0x122),iVar2);
      uVar1 = MULDIV(0x1058,*(undefined2 *)((int)puVar3 + 0x122),iVar2);
      *(undefined2 *)((int)puVar3 + 0x11e) = uVar1;
      uVar1 = MULDIV((undefined2 *)&DAT_1078_13b0,*(undefined2 *)((int)puVar3 + 0x122),iVar2);
      *(undefined2 *)(puVar3 + 0x48) = uVar1;
    }
  }
  if (0 < *(int *)((int)puVar3 + 0x11e)) {
    FUN_1058_1921(param_2,*(undefined2 *)((int)puVar3 + 0x11e));
  }
  if (0 < *(int *)(puVar3 + 0x48)) {
    FUN_1058_196c(param_2,*(undefined2 *)(puVar3 + 0x48));
  }
  DAT_1078_0c28 = (undefined1 *)param_4;
  FUN_1058_37d5(param_2);
  return;
}


