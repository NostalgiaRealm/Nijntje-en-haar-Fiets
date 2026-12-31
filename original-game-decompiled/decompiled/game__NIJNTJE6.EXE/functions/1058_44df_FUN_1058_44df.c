
/* ==== FUN_1058_44df @ 1058:44df ==== 
 * signature: undefined2 __stdcall16far FUN_1058_44df(undefined4 * param_1, undefined4 param_2)
 * body: 1058:44df-1058:45ab
 */

undefined2 __stdcall16far FUN_1058_44df(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *local_8;
  int iStack_6;
  undefined1 local_3;
  
  FUN_1058_64ed(param_1);
  iVar9 = 0x1058;
  puVar5 = (undefined2 *)&DAT_1078_13b0;
  iVar1 = GETCAPTURE();
  iVar3 = (int)param_2;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (iVar1 == iVar9) {
    local_8 = (undefined4 *)0x0;
    iStack_6 = 0;
    if (((undefined4 *)DAT_1078_08fc != (undefined4 *)0x0 || DAT_1078_08fc._2_2_ != 0) &&
       (param_1 ==
        (undefined4 *)
        CONCAT22(*(undefined2 *)((undefined4 *)DAT_1078_08fc + 7),
                 (undefined4 *)*(undefined2 *)((int)(undefined4 *)DAT_1078_08fc + 0x1a)))) {
      local_8 = (undefined4 *)DAT_1078_08fc;
      iStack_6 = DAT_1078_08fc._2_2_;
    }
  }
  else {
    puVar5 = (undefined2 *)0x1058;
    puVar7 = FUN_1058_43e6(param_1,'\0',*(int *)(iVar3 + 4),*(int *)(iVar3 + 6));
    iStack_6 = (int)((ulong)puVar7 >> 0x10);
    local_8 = (undefined4 *)puVar7;
  }
  local_3 = 0;
  uVar2 = 0;
  if (local_8 != (undefined4 *)0x0 || iStack_6 != 0) {
    puVar6 = puVar5;
    if (SBORROW2(*(int *)(iVar3 + 4),*(int *)((int)local_8 + 0x1e))) {
      puVar6 = (undefined2 *)0x1070;
      FUN_1070_2888((int)puVar5);
    }
    if (SBORROW2(*(int *)(iVar3 + 6),*(int *)(local_8 + 8))) {
      FUN_1070_2888((int)puVar6);
    }
    uVar8 = FUN_1058_2535((undefined4 *)CONCAT22(iStack_6,local_8));
    uVar2 = (undefined1)((ulong)uVar8 >> 8);
    local_3 = 1;
  }
  return CONCAT11(uVar2,local_3);
}


