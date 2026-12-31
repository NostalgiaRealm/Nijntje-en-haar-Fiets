
/* ==== FUN_1008_2d88 @ 1008:2d88 ==== 
 * signature: undefined __stdcall16far FUN_1008_2d88(undefined4 param_1, undefined1 param_2)
 * body: 1008:2d88-1008:3187
 */

void __stdcall16far FUN_1008_2d88(undefined4 param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  int local_6;
  
  FUN_1070_288e();
  puVar11 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  uVar5 = (undefined2)((ulong)puVar11 >> 0x10);
  puVar15 = (undefined4 *)puVar11;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  puVar1 = (undefined2 *)((int)*puVar11 + 0x28);
  (*(code *)*puVar1)(0x1050,puVar15,uVar5,
                     *(undefined2 *)((int)*(undefined4 *)(iVar6 + 0x184) + 0x22));
  puVar1 = (undefined2 *)((int)*puVar11 + 0x24);
  (*(code *)*puVar1)(0x1050,puVar15,uVar5,
                     *(undefined2 *)((int)*(undefined4 *)(iVar6 + 0x184) + 0x24));
  uVar12 = FUN_1050_43f7(*(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x1ac) + 0x8e));
  iVar2 = FUN_1050_5e6a(uVar12);
  iVar2 = FUN_1030_0ec6(iVar2);
  FUN_1050_655f(puVar11,iVar2);
  puVar13 = (undefined4 *)FUN_1050_5d6c(puVar11);
  iVar16 = 0;
  iVar2 = 0;
  puVar14 = (undefined4 *)FUN_1050_43f7(*(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x1ac) + 0x8e))
  ;
  FUN_1050_1c14(puVar13,puVar14,iVar2,iVar16);
  local_6 = 0;
  while( true ) {
    iVar2 = 0;
    while( true ) {
      iVar9 = 0x1050;
      iVar16 = *(int *)(*(int *)(local_6 * 10 + iVar2 * 2 + 0xd5c) * 2 + 0xdc6);
      uVar8 = (undefined2)((ulong)puVar13 >> 0x10);
      if (iVar16 == 1) {
        iVar16 = local_6 + 1;
        if (SCARRY2(local_6,1)) {
          iVar9 = 0x1070;
          iVar16 = FUN_1070_2888(0x1050);
        }
        iVar3 = (int)((long)iVar16 * 0x50);
        iVar10 = iVar9;
        if ((long)iVar3 != (long)iVar16 * 0x50) {
          iVar10 = 0x1070;
          iVar3 = FUN_1070_2888(iVar9);
        }
        iVar9 = iVar3 + 0xf;
        iVar16 = iVar10;
        if (SCARRY2(iVar3,0xf)) {
          iVar16 = 0x1070;
          iVar9 = FUN_1070_2888(iVar10);
        }
        iVar3 = iVar2 + 1;
        iVar10 = iVar16;
        if (SCARRY2(iVar2,1)) {
          iVar10 = 0x1070;
          iVar3 = FUN_1070_2888(iVar16);
        }
        iVar4 = (int)((long)iVar3 * 0x50);
        iVar16 = iVar10;
        if ((long)iVar4 != (long)iVar3 * 0x50) {
          iVar16 = 0x1070;
          iVar4 = FUN_1070_2888(iVar10);
        }
        iVar10 = iVar4 + 0xf;
        if (SCARRY2(iVar4,0xf)) {
          iVar10 = FUN_1070_2888(iVar16);
        }
        puVar14 = (undefined4 *)
                  FUN_1050_43f7(*(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x1a8) + 0x8e));
        FUN_1050_1c14(puVar13,puVar14,iVar10,iVar9);
      }
      else if (iVar16 == 2) {
        iVar16 = local_6 + 1;
        if (SCARRY2(local_6,1)) {
          iVar9 = 0x1070;
          iVar16 = FUN_1070_2888(0x1050);
        }
        iVar3 = (int)((long)iVar16 * 0x50);
        iVar10 = iVar9;
        if ((long)iVar3 != (long)iVar16 * 0x50) {
          iVar10 = 0x1070;
          iVar3 = FUN_1070_2888(iVar9);
        }
        iVar9 = iVar3 + 0xf;
        iVar16 = iVar10;
        if (SCARRY2(iVar3,0xf)) {
          iVar16 = 0x1070;
          iVar9 = FUN_1070_2888(iVar10);
        }
        iVar3 = iVar2 + 1;
        iVar10 = iVar16;
        if (SCARRY2(iVar2,1)) {
          iVar10 = 0x1070;
          iVar3 = FUN_1070_2888(iVar16);
        }
        iVar4 = (int)((long)iVar3 * 0x50);
        iVar16 = iVar10;
        if ((long)iVar4 != (long)iVar3 * 0x50) {
          iVar16 = 0x1070;
          iVar4 = FUN_1070_2888(iVar10);
        }
        iVar10 = iVar4 + 0xf;
        if (SCARRY2(iVar4,0xf)) {
          iVar10 = FUN_1070_2888(iVar16);
        }
        puVar14 = (undefined4 *)
                  FUN_1050_43f7(*(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x1a4) + 0x8e));
        FUN_1050_1c14(puVar13,puVar14,iVar10,iVar9);
      }
      else if (iVar16 == 3) {
        iVar16 = local_6 + 1;
        if (SCARRY2(local_6,1)) {
          iVar9 = 0x1070;
          iVar16 = FUN_1070_2888(0x1050);
        }
        iVar3 = (int)((long)iVar16 * 0x50);
        iVar10 = iVar9;
        if ((long)iVar3 != (long)iVar16 * 0x50) {
          iVar10 = 0x1070;
          iVar3 = FUN_1070_2888(iVar9);
        }
        iVar9 = iVar3 + 0xf;
        iVar16 = iVar10;
        if (SCARRY2(iVar3,0xf)) {
          iVar16 = 0x1070;
          iVar9 = FUN_1070_2888(iVar10);
        }
        iVar3 = iVar2 + 1;
        iVar10 = iVar16;
        if (SCARRY2(iVar2,1)) {
          iVar10 = 0x1070;
          iVar3 = FUN_1070_2888(iVar16);
        }
        iVar4 = (int)((long)iVar3 * 0x50);
        iVar16 = iVar10;
        if ((long)iVar4 != (long)iVar3 * 0x50) {
          iVar16 = 0x1070;
          iVar4 = FUN_1070_2888(iVar10);
        }
        iVar10 = iVar4 + 0xf;
        if (SCARRY2(iVar4,0xf)) {
          iVar10 = FUN_1070_2888(iVar16);
        }
        puVar14 = (undefined4 *)
                  FUN_1050_43f7(*(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x1a0) + 0x8e));
        FUN_1050_1c14(puVar13,puVar14,iVar10,iVar9);
      }
      iVar16 = *(int *)(local_6 * 10 + iVar2 * 2 + 0xd8e);
      if (iVar16 == 2) {
        iVar9 = 0x1050;
        FUN_1050_168c(*(undefined4 *)((int)(undefined4 *)puVar13 + 0xf),DAT_1078_01ae,
                      DAT_1078_01b0 | 0x200);
        iVar16 = local_6 + 1;
        if (SCARRY2(local_6,1)) {
          iVar9 = 0x1070;
          iVar16 = FUN_1070_2888(0x1050);
        }
        iVar3 = (int)((long)iVar16 * 0x50);
        iVar10 = iVar9;
        if ((long)iVar3 != (long)iVar16 * 0x50) {
          iVar10 = 0x1070;
          iVar3 = FUN_1070_2888(iVar9);
        }
        iVar9 = iVar3 + 5;
        iVar16 = iVar10;
        if (SCARRY2(iVar3,5)) {
          iVar16 = 0x1070;
          iVar9 = FUN_1070_2888(iVar10);
        }
        iVar3 = iVar2 + 1;
        iVar10 = iVar16;
        if (SCARRY2(iVar2,1)) {
          iVar10 = 0x1070;
          iVar3 = FUN_1070_2888(iVar16);
        }
        iVar4 = (int)((long)iVar3 * 0x50);
        iVar16 = iVar10;
        if ((long)iVar4 != (long)iVar3 * 0x50) {
          iVar16 = 0x1070;
          iVar4 = FUN_1070_2888(iVar10);
        }
        iVar10 = iVar4 + 3;
        if (SCARRY2(iVar4,3)) {
          iVar10 = FUN_1070_2888(iVar16);
        }
        FUN_1050_1d74(puVar13,'\x01',0,0,iVar10,iVar9);
      }
      else if (iVar16 == 1) {
        iVar9 = 0x1050;
        FUN_1050_168c(*(undefined4 *)((int)(undefined4 *)puVar13 + 0xf),DAT_1078_01aa,
                      DAT_1078_01ac | 0x200);
        iVar16 = local_6 + 1;
        if (SCARRY2(local_6,1)) {
          iVar9 = 0x1070;
          iVar16 = FUN_1070_2888(0x1050);
        }
        iVar3 = (int)((long)iVar16 * 0x50);
        iVar10 = iVar9;
        if ((long)iVar3 != (long)iVar16 * 0x50) {
          iVar10 = 0x1070;
          iVar3 = FUN_1070_2888(iVar9);
        }
        iVar9 = iVar3 + 5;
        iVar16 = iVar10;
        if (SCARRY2(iVar3,5)) {
          iVar16 = 0x1070;
          iVar9 = FUN_1070_2888(iVar10);
        }
        iVar3 = iVar2 + 1;
        iVar10 = iVar16;
        if (SCARRY2(iVar2,1)) {
          iVar10 = 0x1070;
          iVar3 = FUN_1070_2888(iVar16);
        }
        iVar4 = (int)((long)iVar3 * 0x50);
        iVar16 = iVar10;
        if ((long)iVar4 != (long)iVar3 * 0x50) {
          iVar16 = 0x1070;
          iVar4 = FUN_1070_2888(iVar10);
        }
        iVar10 = iVar4 + 3;
        if (SCARRY2(iVar4,3)) {
          iVar10 = FUN_1070_2888(iVar16);
        }
        FUN_1050_1d74(puVar13,'\x01',0,0,iVar10,iVar9);
      }
      iVar16 = 0x1050;
      if (iVar2 == 4) break;
      iVar2 = iVar2 + 1;
    }
    if (local_6 == 4) break;
    local_6 = local_6 + 1;
  }
  iVar2 = DAT_1078_0dc0 + 1;
  if (SCARRY2(DAT_1078_0dc0,1)) {
    iVar16 = 0x1070;
    iVar2 = FUN_1070_2888(0x1050);
  }
  iVar10 = (int)((long)iVar2 * 0x50);
  iVar9 = iVar16;
  if ((long)iVar10 != (long)iVar2 * 0x50) {
    iVar9 = 0x1070;
    iVar10 = FUN_1070_2888(iVar16);
  }
  iVar16 = iVar10 + 8;
  iVar2 = iVar9;
  if (SCARRY2(iVar10,8)) {
    iVar2 = 0x1070;
    iVar16 = FUN_1070_2888(iVar9);
  }
  iVar10 = DAT_1078_0dc2 + 1;
  iVar9 = iVar2;
  if (SCARRY2(DAT_1078_0dc2,1)) {
    iVar9 = 0x1070;
    iVar10 = FUN_1070_2888(iVar2);
  }
  iVar3 = (int)((long)iVar10 * 0x50);
  iVar2 = iVar9;
  if ((long)iVar3 != (long)iVar10 * 0x50) {
    iVar2 = 0x1070;
    iVar3 = FUN_1070_2888(iVar9);
  }
  iVar9 = iVar3 + -0x14;
  if (SBORROW2(iVar3,0x14)) {
    iVar9 = FUN_1070_2888(iVar2);
  }
  puVar13 = (undefined4 *)FUN_1050_43f7(*(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x19c) + 0x8e))
  ;
  FUN_1028_34c8(-1,0xff,puVar13,iVar9,iVar16,(undefined4 *)CONCAT22(uVar5,puVar15));
  FUN_1020_1a37((undefined4 *)*(undefined4 *)(iVar6 + 0x184),puVar11);
  *(undefined1 *)((int)*(undefined4 *)(iVar6 + 0x184) + 200) = param_2;
  FUN_1020_1b30((undefined4 *)*(undefined4 *)(iVar6 + 0x184));
  FUN_1070_39c4(puVar11);
  return;
}


