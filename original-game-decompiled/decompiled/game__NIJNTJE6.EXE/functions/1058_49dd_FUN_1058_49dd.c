
/* ==== FUN_1058_49dd @ 1058:49dd ==== 
 * signature: undefined __stdcall16far FUN_1058_49dd(undefined4 param_1, int param_2, int param_3, undefined2 param_4)
 * body: 1058:49dd-1058:4c7e
 */

void __stdcall16far FUN_1058_49dd(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 *unaff_CS;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  undefined2 unaff_SS;
  undefined4 *puVar14;
  undefined1 auVar15 [4];
  undefined4 uVar16;
  undefined2 *puVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined2 local_18;
  undefined2 local_16 [3];
  undefined1 local_10 [4];
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  puVar14 = (undefined4 *)CONCAT22(local_c,local_10._2_2_);
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  if (*(int *)(iVar9 + 0x92) != 0 || *(int *)(iVar9 + 0x94) != 0) {
    local_4 = 0;
    if (param_2 != 0 || param_3 != 0) {
      unaff_CS = (undefined2 *)0x1068;
      local_4 = FUN_1068_0e79(*(undefined4 *)(iVar9 + 0x92),param_2,param_3);
      if (local_4 < 0) {
        local_4 = 0;
      }
    }
    puVar14 = (undefined4 *)CONCAT22(local_c,local_10._2_2_);
    local_6 = *(int *)((int)*(undefined4 *)(iVar9 + 0x92) + 8);
    for (; local_4 < local_6; local_4 = local_4 + 1) {
      unaff_CS = (undefined2 *)0x1068;
      unique0x1000042e = puVar14;
      puVar14 = (undefined4 *)FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar9 + 0x92),local_4);
      uVar8 = (undefined2)((ulong)puVar14 >> 0x10);
      puVar3 = (undefined4 *)puVar14;
      if ((*(char *)((int)puVar3 + 0x29) != '\0') || ((*(byte *)(puVar3 + 6) & 0x10) != 0)) {
        puVar13 = local_16;
        uVar19 = *(undefined2 *)((int)puVar3 + 0x1e);
        uVar18 = *(undefined2 *)(puVar3 + 8);
        iVar5 = *(int *)((int)puVar3 + 0x1e) + *(int *)((int)puVar3 + 0x22);
        uVar20 = unaff_SS;
        uVar21 = param_4;
        if (SCARRY2(*(int *)((int)puVar3 + 0x1e),*(int *)((int)puVar3 + 0x22))) {
          unaff_CS = (undefined2 *)0x1070;
          unique0x10000432 = puVar14;
          iVar5 = FUN_1070_2888(0x1068);
          puVar14 = stack0xfff2;
        }
        local_c = (int)((ulong)puVar14 >> 0x10);
        local_10._2_2_ = SUB42(puVar14,0);
        piVar1 = (int *)(local_10._2_2_ + 0x20);
        piVar2 = (int *)(local_10._2_2_ + 0x24);
        iVar4 = *piVar1 + *piVar2;
        unique0x1000043e = puVar14;
        if (SCARRY2(*piVar1,*piVar2)) {
          iVar4 = FUN_1070_2888((int)unaff_CS);
        }
        FUN_1068_0657(iVar4,iVar5,uVar18,uVar19,(undefined2 *)CONCAT22(uVar20,puVar13));
        unaff_CS = (undefined2 *)&DAT_1078_13b0;
        iVar5 = RECTVISIBLE(0x1068,puVar13,uVar20);
        puVar14 = stack0xfff2;
        if (iVar5 != 0) {
          local_8 = SAVEDC((undefined2 *)&DAT_1078_13b0,param_4,uVar21);
          SETVIEWPORTORGEX((undefined2 *)&DAT_1078_13b0,0,0,
                           *(undefined2 *)(undefined4 *)(local_10._2_2_ + 0x20),
                           *(undefined2 *)(local_10._2_2_ + 0x1e));
          INTERSECTCLIPRECT();
          FUN_1058_2535(stack0xfff2);
          unaff_CS = (undefined2 *)&DAT_1078_13b0;
          RESTOREDC(0x1058,local_8);
          puVar14 = stack0xfff2;
        }
      }
    }
  }
  local_10._2_2_ = SUB42(puVar14,0);
  if (*(int *)(iVar9 + 0x96) != 0 || *(int *)(iVar9 + 0x98) != 0) {
    iVar5 = *(int *)((int)*(undefined4 *)(iVar9 + 0x96) + 8);
    iVar4 = iVar5 + -1;
    if (SBORROW2(iVar5,1)) {
      unique0x10000476 = puVar14;
      iVar4 = FUN_1070_2888((int)unaff_CS);
    }
    auVar15 = (undefined1  [4])CONCAT22(local_10._2_2_,local_10._0_2_);
    if (-1 < iVar4) {
      local_4 = 0;
      local_c = iVar4;
      while( true ) {
        local_10 = auVar15;
        auVar15 = (undefined1  [4])
                  FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar9 + 0x96),local_4);
        uVar8 = (undefined2)((ulong)auVar15 >> 0x10);
        iVar5 = SUB42(auVar15,0);
        if (((*(char *)(iVar5 + 0xa5) != '\0') && ((*(byte *)(iVar5 + 0x26) & 0x10) != 0)) &&
           ((*(char *)(iVar5 + 0x29) != '\0' || ((*(byte *)(iVar5 + 0x18) & 0x10) != 0)))) {
          local_10 = auVar15;
          uVar16 = FUN_1050_0cb6(-0x11,0xffff);
          puVar11 = (undefined2 *)&DAT_1078_13b0;
          local_a = CREATESOLIDBRUSH(0x1050,(int)uVar16);
          puVar13 = &local_18;
          iVar5 = *(int *)(local_10._0_2_ + 0x1e) + -1;
          uVar8 = unaff_SS;
          auVar15 = local_10;
          if (SBORROW2(*(int *)(local_10._0_2_ + 0x1e),1)) {
            puVar11 = (undefined2 *)0x1070;
            iVar5 = FUN_1070_2888(0x13b0);
            auVar15 = local_10;
          }
          local_10._2_2_ = (undefined2)((ulong)auVar15 >> 0x10);
          local_10._0_2_ = SUB42(auVar15,0);
          iVar4 = *(int *)(local_10._0_2_ + 0x20) + -1;
          puVar12 = puVar11;
          if (SBORROW2(*(int *)(local_10._0_2_ + 0x20),1)) {
            puVar12 = (undefined2 *)0x1070;
            local_10 = auVar15;
            iVar4 = FUN_1070_2888((int)puVar11);
            auVar15 = local_10;
          }
          local_10._2_2_ = (undefined2)((ulong)auVar15 >> 0x10);
          local_10._0_2_ = SUB42(auVar15,0);
          iVar6 = *(int *)(local_10._0_2_ + 0x1e) + *(int *)(local_10._0_2_ + 0x22);
          puVar11 = puVar12;
          if (SCARRY2(*(int *)(local_10._0_2_ + 0x1e),*(int *)(local_10._0_2_ + 0x22))) {
            puVar11 = (undefined2 *)0x1070;
            local_10 = auVar15;
            iVar6 = FUN_1070_2888((int)puVar12);
            auVar15 = local_10;
          }
          local_10._2_2_ = (undefined2)((ulong)auVar15 >> 0x10);
          local_10._0_2_ = SUB42(auVar15,0);
          piVar1 = (int *)(local_10._0_2_ + 0x20);
          piVar2 = (int *)(local_10._0_2_ + 0x24);
          iVar7 = *piVar1 + *piVar2;
          local_10 = auVar15;
          if (SCARRY2(*piVar1,*piVar2)) {
            iVar7 = FUN_1070_2888((int)puVar11);
          }
          FUN_1068_0657(iVar7,iVar6,iVar4,iVar5,(undefined2 *)CONCAT22(uVar8,puVar13));
          FRAMERECT();
          DELETEOBJECT((undefined2 *)&DAT_1078_13b0,local_a);
          FUN_1050_0cb6(-0x15,0xffff);
          puVar13 = (undefined2 *)&DAT_1078_13b0;
          local_a = CREATESOLIDBRUSH();
          puVar17 = (undefined2 *)CONCAT22(unaff_SS,&local_18);
          uVar8 = *(undefined2 *)(local_10._0_2_ + 0x1e);
          uVar19 = *(undefined2 *)(local_10._0_2_ + 0x20);
          iVar5 = *(int *)(local_10._0_2_ + 0x1e) + *(int *)(local_10._0_2_ + 0x22);
          if (SCARRY2(*(int *)(local_10._0_2_ + 0x1e),*(int *)(local_10._0_2_ + 0x22))) {
            puVar13 = (undefined2 *)0x1070;
            iVar5 = FUN_1070_2888(0x13b0);
          }
          iVar4 = iVar5 + 1;
          puVar11 = puVar13;
          auVar15 = local_10;
          if (SCARRY2(iVar5,1)) {
            puVar11 = (undefined2 *)0x1070;
            iVar4 = FUN_1070_2888((int)puVar13);
            auVar15 = local_10;
          }
          local_10._2_2_ = (undefined2)((ulong)auVar15 >> 0x10);
          local_10._0_2_ = SUB42(auVar15,0);
          uVar16 = CONCAT22(uVar19,iVar4);
          piVar1 = (int *)(local_10._0_2_ + 0x20);
          piVar2 = (int *)(local_10._0_2_ + 0x24);
          iVar5 = *piVar1 + *piVar2;
          puVar13 = puVar11;
          local_10 = auVar15;
          if (SCARRY2(*piVar1,*piVar2)) {
            puVar13 = (undefined2 *)0x1070;
            iVar5 = FUN_1070_2888((int)puVar11);
          }
          iVar4 = iVar5 + 1;
          if (SCARRY2(iVar5,1)) {
            iVar4 = FUN_1070_2888((int)puVar13);
          }
          FUN_1068_0657(iVar4,(int)uVar16,(int)((ulong)uVar16 >> 0x10),uVar8,puVar17);
          FRAMERECT();
          DELETEOBJECT((undefined2 *)&DAT_1078_13b0);
          auVar15 = local_10;
        }
        if (local_4 == local_c) break;
        local_4 = local_4 + 1;
      }
    }
  }
  return;
}


