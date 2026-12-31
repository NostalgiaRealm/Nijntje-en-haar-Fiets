
/* ==== FUN_1030_169d @ 1030:169d ==== 
 * signature: undefined __stdcall16far FUN_1030_169d(undefined4 param_1, char param_2)
 * body: 1030:169d-1030:17ef
 */

void __stdcall16far FUN_1030_169d(undefined4 param_1,char param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  code *local_6;
  undefined2 *puVar9;
  
  uVar5 = 0x1070;
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (param_2 != *(char *)(iVar3 + 0x1a)) {
    local_6 = (code *)0x0;
    puVar9 = (undefined2 *)0x0;
    if (param_2 == '\0') {
      puVar6 = (undefined4 *)&DAT_1078_1030;
      FUN_1030_17f0(param_1,'\0');
      if (*(int *)(iVar3 + 6) != 0) {
        puVar6 = (undefined4 *)0x1050;
        FUN_1050_21f7(*(undefined4 *)(iVar3 + 4),0);
      }
      DELETEDC(puVar6,*(undefined2 *)(iVar3 + 0x1b));
      *(undefined2 *)(iVar3 + 0x1b) = 0;
    }
    else if (param_2 == '\x01') {
      if (*(char *)(iVar3 + 0x1a) == '\x02') {
        return;
      }
      local_6 = (code *)0x2b8;
      puVar9 = (undefined2 *)&DAT_1078_13b0;
    }
    else if (param_2 == '\x02') {
      if (*(int *)(iVar3 + 4) != 0 || *(int *)(iVar3 + 6) != 0) {
        uVar5 = 0x1050;
        FUN_1050_21f7(*(undefined4 *)(iVar3 + 4),0);
      }
      if (*(int *)(iVar3 + 0x1b) != 0) {
        DELETEDC(uVar5,*(undefined2 *)(iVar3 + 0x1b));
      }
      local_6 = (code *)((char *)s_commdlg_FindReplace_1078_0269 + 7);
      puVar9 = (undefined2 *)&DAT_1078_13b0;
    }
    if (puVar9 != (undefined2 *)0x0) {
      uVar5 = FUN_1030_1b24(param_1);
      puVar7 = (undefined4 *)FUN_1030_1b6d(param_1);
      puVar1 = (undefined2 *)((int)*puVar7 + 0x14);
      uVar8 = (*(code *)*puVar1)((undefined4 *)&DAT_1078_1030,puVar7,param_1,uVar5);
      uVar5 = (undefined2)((ulong)uVar8 >> 0x10);
      iVar2 = (int)uVar8;
      uVar5 = (*local_6)((undefined4 *)&DAT_1078_1030,0,*(undefined2 *)(iVar3 + 0x1d),
                         *(undefined2 *)(iVar2 + 0xc),*(undefined2 *)(iVar2 + 0xe),
                         *(undefined2 *)(iVar2 + 8),*(undefined2 *)(iVar2 + 10),
                         *(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 6));
      *(undefined2 *)(iVar3 + 0x1b) = uVar5;
      if (*(int *)(iVar3 + 0x1b) == 0) {
        FUN_1030_1418(0xf036);
      }
      if (*(int *)(iVar3 + 4) != 0 || *(int *)(iVar3 + 6) != 0) {
        FUN_1050_21f7(*(undefined4 *)(iVar3 + 4),*(int *)(iVar3 + 0x1b));
      }
    }
    *(char *)(iVar3 + 0x1a) = param_2;
  }
  return;
}


