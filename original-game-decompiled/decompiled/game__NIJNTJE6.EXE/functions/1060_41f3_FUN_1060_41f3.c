
/* ==== FUN_1060_41f3 @ 1060:41f3 ==== 
 * signature: uint __stdcall16far FUN_1060_41f3(undefined4 * param_1, undefined4 * param_2)
 * body: 1060:41f3-1060:44d5
 */

uint __stdcall16far FUN_1060_41f3(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 extraout_AH;
  uint uVar5;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int *piVar14;
  undefined4 *local_a;
  int iStack_8;
  
  puVar12 = &stack0xfffe;
  puVar13 = &stack0xfffe;
  DAT_1078_093c = DAT_1078_093c + 1;
  iVar8 = (int)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  if (*(int *)((int)puVar6 + 0x106) == 0 && *(int *)(puVar6 + 0x42) == 0) {
    if (param_1 == param_2) {
      *(undefined2 *)(puVar6 + 0x39) = 0;
      *(undefined2 *)((int)puVar6 + 0xe6) = 0;
    }
    else {
      *(undefined4 **)(puVar6 + 0x39) = (undefined4 *)param_2;
      *(undefined2 *)((int)puVar6 + 0xe6) = param_2._2_2_;
    }
  }
  uVar9 = (undefined2)((ulong)DAT_1078_1122 >> 0x10);
  iVar7 = (int)DAT_1078_1122;
  *(undefined2 *)(iVar7 + 0x2c) = (undefined4 *)param_2;
  *(undefined2 *)(iVar7 + 0x2e) = param_2._2_2_;
  uVar9 = (undefined2)((ulong)DAT_1078_1122 >> 0x10);
  iVar7 = (int)DAT_1078_1122;
  *(int *)(iVar7 + 0x30) = (int)puVar6;
  *(int *)(iVar7 + 0x32) = iVar8;
  FUN_1068_0fed((undefined4 *)*(undefined4 *)((int)DAT_1078_1122 + 0x22),(int)puVar6,iVar8);
  FUN_1068_0ec8((undefined4 *)*(undefined4 *)((int)DAT_1078_1122 + 0x22),puVar6,iVar8,0);
  if ((*(byte *)((undefined4 *)param_2 + 10) & 0x20) != 0) {
    uVar4 = FUN_1060_44f6();
    return CONCAT11(extraout_AH,uVar4);
  }
  *(byte *)((undefined4 *)param_2 + 10) = *(byte *)((undefined4 *)param_2 + 10) | 0x20;
  piVar14 = (int *)0x106841ed;
  uVar10 = (undefined2)((ulong)DAT_1078_1122 >> 0x10);
  iVar7 = (int)DAT_1078_1122;
  puVar3 = &stack0xffee;
  uVar9 = DAT_1078_0c28;
  if (param_1 !=
      (undefined4 *)
      CONCAT22(*(undefined2 *)(iVar7 + 0x3e),(undefined4 *)*(undefined2 *)(iVar7 + 0x3c))) {
    puVar3 = &stack0xffee;
    puVar13 = &stack0xfffe;
    if (*(int *)(iVar7 + 0x3c) != 0 || *(int *)(iVar7 + 0x3e) != 0) {
      DAT_1078_0c28 = &stack0xffee;
      FUN_1058_64ed((undefined4 *)*(undefined4 *)(iVar7 + 0x3c));
      uVar10 = (undefined2)((ulong)DAT_1078_1122 >> 0x10);
      iVar7 = (int)DAT_1078_1122;
      *(undefined2 *)(iVar7 + 0x3c) = 0;
      *(undefined2 *)(iVar7 + 0x3e) = 0;
      uVar5 = FUN_1060_1157(0xf01);
      puVar3 = DAT_1078_0c28;
      puVar13 = puVar12;
      if ((char)uVar5 == '\0') {
        FUN_1070_3112(uVar9,puVar12,piVar14);
        uVar4 = FUN_1060_44f6();
        return CONCAT11(extraout_AH_00,uVar4);
      }
    }
    DAT_1078_0c28 = puVar3;
    uVar10 = (undefined2)((ulong)DAT_1078_1122 >> 0x10);
    iVar7 = (int)DAT_1078_1122;
    *(int *)(iVar7 + 0x3c) = (int)puVar6;
    *(int *)(iVar7 + 0x3e) = iVar8;
    FUN_1058_64ed(param_1);
    uVar5 = FUN_1060_1157(0xf00);
    puVar3 = DAT_1078_0c28;
    if ((char)uVar5 == '\0') {
      FUN_1070_3112(uVar9,puVar13,piVar14);
      uVar4 = FUN_1060_44f6();
      return CONCAT11(extraout_AH_01,uVar4);
    }
  }
  DAT_1078_0c28 = puVar3;
  if (*(int *)(puVar6 + 0x3a) == 0 && *(int *)((int)puVar6 + 0xea) == 0) {
    *(undefined4 **)(puVar6 + 0x3a) = puVar6;
    *(int *)((int)puVar6 + 0xea) = iVar8;
  }
  if (param_2 !=
      (undefined4 *)CONCAT22(*(undefined2 *)((int)puVar6 + 0xea),*(undefined4 **)(puVar6 + 0x3a))) {
    while (uVar5 = FUN_1058_380f((uint)puVar6[0x3a],(uint)((ulong)puVar6[0x3a] >> 0x10),param_2),
          (char)uVar5 == '\0') {
      FUN_1058_64ed((undefined4 *)puVar6[0x3a]);
      uVar11 = (undefined2)((ulong)puVar6[0x3a] >> 0x10);
      iVar7 = (int)puVar6[0x3a];
      uVar10 = *(undefined2 *)(iVar7 + 0x1c);
      *(undefined2 *)(puVar6 + 0x3a) = *(undefined2 *)(iVar7 + 0x1a);
      *(undefined2 *)((int)puVar6 + 0xea) = uVar10;
      uVar5 = FUN_1060_1157(0xf1b);
      if ((char)uVar5 == '\0') {
        FUN_1070_3112(uVar9,puVar13,piVar14);
        uVar4 = FUN_1060_44f6();
        return CONCAT11(extraout_AH_02,uVar4);
      }
    }
    while (puVar2 = param_2,
          param_2 !=
          (undefined4 *)
          CONCAT22(*(undefined2 *)((int)puVar6 + 0xea),*(undefined4 **)(puVar6 + 0x3a))) {
      while( true ) {
        iStack_8 = (int)((ulong)puVar2 >> 0x10);
        local_a = (undefined4 *)puVar2;
        if ((*(int *)(local_a + 7) == *(int *)((int)puVar6 + 0xea)) &&
           (*(int *)((int)local_a + 0x1a) == *(int *)(puVar6 + 0x3a))) break;
        puVar2 = (undefined4 *)
                 CONCAT22(*(undefined2 *)(local_a + 7),
                          (undefined4 *)*(undefined2 *)((int)local_a + 0x1a));
      }
      *(undefined4 **)(puVar6 + 0x3a) = local_a;
      *(undefined2 *)((int)puVar6 + 0xea) = iStack_8;
      FUN_1058_64ed(puVar2);
      uVar5 = FUN_1060_1157(0xf1a);
      if ((char)uVar5 == '\0') {
        FUN_1070_3112(uVar9,puVar13,piVar14);
        uVar4 = FUN_1060_44f6();
        return CONCAT11(extraout_AH_03,uVar4);
      }
    }
    iStack_8 = *(int *)((undefined4 *)param_2 + 7);
    local_a = (undefined4 *)*(undefined2 *)((int)(undefined4 *)param_2 + 0x1a);
    while (local_a != (undefined4 *)0x0 || iStack_8 != 0) {
      iVar8 = FUN_1070_3c9a(0x13d,0x1060,(undefined4 *)CONCAT22(iStack_8,local_a));
      if ((char)iVar8 != '\0') {
        FUN_1060_2222((undefined4 *)CONCAT22(iStack_8,local_a),param_2);
      }
      puVar1 = (undefined2 *)((int)local_a + 0x1a);
      iStack_8 = *(int *)(local_a + 7);
      local_a = (undefined4 *)*puVar1;
    }
    FUN_1058_2535(param_1);
  }
  DAT_1078_0c28 = (undefined1 *)uVar9;
  uVar5 = CONCAT11(0x44,*(undefined1 *)((undefined4 *)param_2 + 10)) & 0xffdf;
  *(char *)((undefined4 *)param_2 + 10) = (char)uVar5;
  return uVar5;
}


