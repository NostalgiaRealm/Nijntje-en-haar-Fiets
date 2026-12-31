
/* ==== FUN_1030_1b6d @ 1030:1b6d ==== 
 * signature: undefined4 __stdcall16far FUN_1030_1b6d(undefined4 param_1)
 * body: 1030:1b6d-1030:1d16
 */

undefined4 __stdcall16far FUN_1030_1b6d(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined1 *puStack_1da;
  undefined1 *puStack_1d8;
  undefined2 *puStack_1d6;
  undefined2 uStack_1d4;
  undefined2 uStack_1d2;
  undefined1 local_1ca [256];
  char *local_ca;
  undefined2 local_c8;
  undefined1 local_c6;
  char *local_c2;
  undefined2 local_c0;
  undefined1 local_be;
  undefined4 local_ba;
  undefined4 local_b6;
  undefined4 local_b2;
  undefined1 local_5e [80];
  undefined1 *local_e;
  
  FUN_1070_288e();
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0xe) != 0 || *(int *)(iVar5 + 0x10) != 0) {
    uVar8 = FUN_1030_1d54();
    return uVar8;
  }
  uStack_1d2 = 0x1070;
  uStack_1d4 = 0x1b9c;
  uVar8 = FUN_1068_1c5e(&UNK_1068_0398,'\x01');
  *(undefined2 *)(iVar5 + 0xe) = (int)uVar8;
  *(undefined2 *)(iVar5 + 0x10) = (int)((ulong)uVar8 >> 0x10);
  uStack_1d2 = DAT_1078_0c28;
  uStack_1d4 = 0x1000;
  puStack_1d6 = (undefined2 *)0x1068;
  puStack_1d8 = (undefined1 *)0x1bbd;
  DAT_1078_0c28 = (undefined1 **)&uStack_1d2;
  pcVar9 = (char *)FUN_1070_25cc();
  uStack_1d4 = 0x1070;
  puStack_1d6 = (undefined2 *)0x1b5d;
  puStack_1da = (undefined1 *)DAT_1078_0c28;
  puVar7 = (undefined2 *)&DAT_1078_13b0;
  DAT_1078_0c28 = &puStack_1da;
  puStack_1d8 = &stack0xfffe;
  GETPROFILESTRING(0x1070,0x1000,pcVar9,0xaf5,0x1078,0,0,0xaee);
  local_b2 = pcVar9;
  while (*local_b2 != '\0') {
    GETPROFILESTRING();
    local_e = local_5e;
    pcVar10 = FUN_1030_1381((int *)CONCAT22(unaff_SS,&local_e));
    local_b6 = pcVar10;
    local_ba = FUN_1030_1381((int *)CONCAT22(unaff_SS,&local_e));
    while (*local_ba != '\0') {
      puVar11 = local_1ca;
      local_ca = (char *)local_b2;
      local_c8 = local_b2._2_2_;
      local_c6 = 6;
      local_ba._2_2_ = (int)((ulong)local_ba >> 0x10);
      local_c2 = (char *)local_ba;
      local_c0 = local_ba._2_2_;
      local_be = 6;
      FUN_1070_0d16();
      uVar8 = FUN_1030_14ad(&UNK_1030_149e,'\x01',(char *)local_ba,local_ba._2_2_,(char *)local_b2,
                            local_b2._2_2_,(char *)local_b6,local_b6._2_2_);
      puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0xe);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x28);
      (*(code *)*puVar1)((undefined4 *)&DAT_1078_1030,(undefined4 *)puVar2,
                         (int)((ulong)puVar2 >> 0x10),uVar8,puVar11);
      local_ba = FUN_1030_1381((int *)CONCAT22(unaff_SS,&local_e));
    }
    iVar3 = FUN_1070_09b7(local_b2);
    iVar4 = iVar3 + 1;
    if (iVar3 == -1) {
      iVar4 = FUN_1070_2888(0x1070);
    }
    puVar7 = (undefined2 *)0x1070;
    local_b2 = (char *)CONCAT22(local_b2._2_2_,(char *)local_b2 + iVar4);
  }
  DAT_1078_0c28 = (undefined1 **)0x1078;
  puStack_1d8 = (undefined1 *)0x1d26;
  puStack_1da = (undefined1 *)((ulong)pcVar9 >> 0x10);
  puStack_1d6 = puVar7;
  uVar8 = FUN_1070_25e6();
  return uVar8;
}


