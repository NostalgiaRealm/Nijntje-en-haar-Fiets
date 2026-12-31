
/* ==== TForm_msg_0f19 @ 1060:521c ==== 
 * signature: undefined __stdcall16near TForm_msg_0f19(undefined2 param_1, undefined4 * param_2)
 * body: 1060:521c-1060:52a3;1060:52ba-1060:54a2;1060:54b9-1060:55a0
 */

void TForm_msg_0f19(undefined2 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  undefined2 unaff_SS;
  undefined4 *puVar10;
  undefined2 in_stack_0000fee4;
  int iVar11;
  byte *pbVar12;
  byte local_108 [256];
  int local_8;
  int local_6;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  puVar6 = (undefined4 *)param_2;
  uVar8 = in_stack_0000fee4;
  if (((*(byte *)(puVar6 + 6) & 0x10) == 0) &&
     (uVar8 = in_stack_0000fee4, (*(byte *)((int)puVar6 + 0xf5) & 4) != 0)) {
    pbVar12 = (byte *)CONCAT22(unaff_SS,local_108);
    FUN_1070_07eb(0xf02c,pbVar12);
    puVar10 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0052,'\x01',pbVar12);
    FUN_1070_3041(0x1070,puVar10);
    uVar8 = in_stack_0000fee4;
  }
  DAT_1078_0c28 = (undefined4 *)uVar8;
  *(byte *)((int)puVar6 + 0xf5) = *(byte *)((int)puVar6 + 0xf5) | 4;
  if ((*(byte *)(puVar6 + 6) & 0x10) == 0) {
    if (*(char *)((int)puVar6 + 0xa7) == '\0') {
      DAT_1078_0c28 = (undefined4 *)&stack0xfee8;
      puVar3 = puVar6;
      FUN_1070_3aaf();
      DAT_1078_0c28 = puVar3;
      uVar8 = (undefined2)((ulong)DAT_1078_1122 >> 0x10);
      if (param_2 ==
          (undefined4 *)
          CONCAT22(*(undefined2 *)((int)DAT_1078_1122 + 0x32),
                   (undefined4 *)*(undefined2 *)((int)DAT_1078_1122 + 0x30))) {
        FUN_1060_45b0(param_2,'\0');
      }
      if (*(char *)((int)puVar6 + 0xf2) == '\x01') {
        uVar8 = 0x54ed;
        FUN_1058_411a(param_2);
        DAT_1078_0c28 = (undefined4 *)uVar8;
      }
      else if ((*(byte *)((int)puVar6 + 0xf5) & 8) == 0) {
        local_8 = 0;
        FUN_1058_64ed(param_2);
        iVar11 = 0x1058;
        uVar8 = 0x552c;
        iVar4 = GETACTIVEWINDOW();
        if (iVar4 == iVar11) {
          FUN_1058_64ed(param_2);
          uVar8 = 0x1058;
          iVar4 = ISICONIC(0x1058);
          if (iVar4 == 0) {
            uVar5 = FUN_1058_64ed(param_2);
            local_8 = FUN_1060_10d5(uVar5);
          }
        }
        if (local_8 == 0) {
          uVar8 = FUN_1058_64ed(param_2);
          SHOWWINDOW(0x1058,0);
          DAT_1078_0c28 = (undefined4 *)uVar8;
        }
        else {
          uVar5 = FUN_1058_64ed(param_2);
          SETWINDOWPOS(0x1058,0x97,0,0,0,0,0);
          SETACTIVEWINDOW((undefined2 *)&DAT_1078_13b0,local_8,uVar5,uVar8);
          DAT_1078_0c28 = (undefined4 *)uVar5;
        }
      }
      else {
        FUN_1058_64ed(param_2);
        uVar8 = 0;
        SETWINDOWPOS(0x1058,0x97,0,0,0,0);
        DAT_1078_0c28 = (undefined4 *)uVar8;
      }
    }
    else {
      DAT_1078_0c28 = (undefined4 *)&stack0xfee8;
      puVar3 = puVar6;
      FUN_1070_3aaf();
      DAT_1078_0c28 = puVar3;
      if (*(char *)((int)puVar6 + 0xf3) == '\x04') {
        if (*(char *)((int)puVar6 + 0xf2) == '\x01') {
          iVar4 = FUN_1058_18fc((undefined4 *)*(undefined4 *)((int)DAT_1078_111e + 0x20));
          local_4 = iVar4 - *(int *)((int)puVar6 + 0x22);
          if (SBORROW2(iVar4,*(int *)((int)puVar6 + 0x22))) {
            local_4 = FUN_1070_2888(0x1058);
          }
          local_4 = local_4 / 2;
          uVar8 = 0x1058;
          iVar4 = FUN_1058_1947((undefined4 *)*(undefined4 *)((int)DAT_1078_111e + 0x20));
          local_6 = iVar4 - *(int *)(puVar6 + 9);
          if (SBORROW2(iVar4,*(int *)(puVar6 + 9))) {
            uVar8 = 0x1070;
            local_6 = FUN_1070_2888(0x1058);
          }
        }
        else {
          iVar4 = FUN_1060_5c5e();
          local_4 = iVar4 - *(int *)((int)puVar6 + 0x22);
          if (SBORROW2(iVar4,*(int *)((int)puVar6 + 0x22))) {
            local_4 = FUN_1070_2888(0x1060);
          }
          local_4 = local_4 / 2;
          uVar8 = 0x1060;
          iVar4 = FUN_1060_5c49();
          local_6 = iVar4 - *(int *)(puVar6 + 9);
          if (SBORROW2(iVar4,*(int *)(puVar6 + 9))) {
            uVar8 = 0x1070;
            local_6 = FUN_1070_2888(0x1060);
          }
        }
        local_6 = local_6 / 2;
        if (local_4 < 0) {
          local_4 = 0;
        }
        if (local_6 < 0) {
          local_6 = 0;
        }
        puVar1 = (undefined2 *)((int)*param_2 + 0x4c);
        (*(code *)*puVar1)(uVar8,param_2,*(undefined2 *)(puVar6 + 9),
                           *(undefined2 *)((int)puVar6 + 0x22));
      }
      *(undefined1 *)((int)puVar6 + 0xf3) = 0;
      if (*(char *)((int)puVar6 + 0xf2) == '\x01') {
        if (*(char *)((int)puVar6 + 0xee) == '\x02') {
          uVar5 = 0x223;
          uVar8 = FUN_1058_64ed(param_2);
          SENDMESSAGE(0x1058,0,0,uVar8,uVar5);
          FUN_1058_64ed(param_2);
          puVar9 = (undefined2 *)&DAT_1078_13b0;
          SHOWWINDOW(0x1058,3);
        }
        else {
          FUN_1058_64ed(param_2);
          SHOWWINDOW(0x1058,*(undefined2 *)(*(char *)((int)puVar6 + 0xee) * 2 + 0xa60));
          uVar5 = 0x4e4;
          uVar8 = FUN_1058_64ed(param_2);
          CALLWINDOWPROC(0x1058,*(int *)((int)puVar6 + 0x22),*(int *)((int)puVar6 + 0x22) >> 0xf,0,5
                         ,uVar8,uVar5);
          puVar9 = (undefined2 *)0x1058;
          FUN_1058_20c9();
        }
        uVar2 = *(undefined4 *)((int)DAT_1078_111e + 0x20);
        uVar8 = *(undefined2 *)((int)uVar2 + 0x10e);
        SENDMESSAGE(puVar9,0,0,1,0x230);
        DAT_1078_0c28 = (undefined4 *)uVar8;
      }
      else {
        FUN_1058_64ed(param_2);
        uVar8 = 0x1058;
        SHOWWINDOW(0x1058,*(undefined2 *)(*(char *)((int)puVar6 + 0xee) * 2 + 0xa60));
        DAT_1078_0c28 = (undefined4 *)uVar8;
      }
    }
  }
  *(byte *)((int)puVar6 + 0xf5) = *(byte *)((int)puVar6 + 0xf5) & 0xfb;
  return;
}


