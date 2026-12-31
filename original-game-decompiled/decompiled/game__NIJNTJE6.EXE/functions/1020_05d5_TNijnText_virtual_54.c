
/* ==== TNijnText_virtual_54 @ 1020:05d5 ==== 
 * signature: undefined __stdcall16far TNijnText_virtual_54(undefined4 param_1)
 * body: 1020:05d5-1020:0b47
 */

void __stdcall16far TNijnText_virtual_54(undefined4 param_1)

{
  undefined2 *puVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  byte *unaff_SS;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  undefined1 *puVar14;
  undefined1 uVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  undefined2 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined2 uVar23;
  char cVar24;
  undefined2 uVar25;
  undefined1 local_418 [3];
  char local_415;
  undefined1 local_318 [2];
  char local_316;
  undefined1 local_218;
  char local_217;
  int local_118;
  undefined4 *local_116;
  int local_112;
  int local_110;
  char local_10d;
  int local_10c;
  byte local_10a [256];
  undefined2 local_a;
  int local_8;
  int local_6;
  int iVar26;
  
  local_6 = 0x5e0;
  FUN_1070_288e();
  local_116 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  puVar1 = (undefined2 *)((int)*local_116 + 0x28);
  (*(code *)*puVar1)(0x1050,(undefined4 *)local_116,(int)((ulong)local_116 >> 0x10),
                     *(undefined2 *)(iVar6 + 0x22));
  puVar1 = (undefined2 *)((int)*local_116 + 0x24);
  (*(code *)*puVar1)(0x1050,(undefined4 *)local_116,(int)((ulong)local_116 >> 0x10),
                     *(undefined2 *)(iVar6 + 0x24));
  local_10c = 0;
  cVar24 = '\x01';
  uVar11 = FUN_1050_5d6c(local_116);
  FUN_1050_178f(*(undefined4 *)((int)uVar11 + 0xf),cVar24);
  if ((*(byte *)(iVar6 + 0x18) & 0x10) != 0) {
    uVar19 = 1;
    uVar11 = FUN_1050_5d6c(local_116);
    FUN_1050_14b8(*(undefined4 *)((int)uVar11 + 0xb),uVar19);
    uVar25 = 0;
    uVar23 = 0;
    uVar19 = (undefined1)*(undefined2 *)(iVar6 + 0x22);
    uVar21 = (undefined1)((uint)*(undefined2 *)(iVar6 + 0x22) >> 8);
    uVar18 = *(undefined2 *)(iVar6 + 0x24);
    puVar12 = (undefined4 *)FUN_1050_5d6c(local_116);
    FUN_1050_1ebe(puVar12,uVar18,CONCAT11(uVar21,uVar19),uVar23,uVar25);
  }
  uVar11 = FUN_1050_5d6c(local_116);
  iVar9 = 0x1050;
  FUN_1050_2057(uVar11);
  iVar26 = 0;
  puVar12 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
  puVar1 = (undefined2 *)((int)*puVar12 + 0x10);
  iVar3 = (*(code *)*puVar1)(0x50,(undefined4 *)puVar12,(int)((ulong)puVar12 >> 0x10));
  local_118 = iVar3 + -1;
  if (SBORROW2(iVar3,1)) {
    iVar9 = 0x1070;
    local_118 = FUN_1070_2888(0x1050);
  }
  if (-1 < local_118) {
    local_6 = 0;
    while( true ) {
      puVar17 = &local_218;
      uVar20 = SUB21(unaff_SS,0);
      uVar22 = (undefined1)((uint)unaff_SS >> 8);
      puVar12 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
      puVar1 = (undefined2 *)((int)*puVar12 + 0xc);
      iVar3 = local_6;
      uVar19 = uVar20;
      uVar21 = uVar22;
      (*(code *)*puVar1)(iVar9,(char)puVar12,(int)((ulong)puVar12 >> 0x10));
      if (local_217 == '\\') {
        puVar12 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
        puVar1 = (undefined2 *)((int)*puVar12 + 0xc);
        pbVar16 = unaff_SS;
        (*(code *)*puVar1)(iVar9,(undefined4 *)puVar12,(int)((ulong)puVar12 >> 0x10),local_6,
                           (char)local_318);
        if (local_316 == 'b') {
          puVar12 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
          puVar1 = (undefined2 *)((int)*puVar12 + 0xc);
          (*(code *)*puVar1)(iVar9,(undefined4 *)puVar12,(char)((ulong)puVar12 >> 0x10),local_6,
                             local_418);
          if (local_415 == '1') {
            uVar13 = 1;
            uVar11 = FUN_1050_5d6c(local_116);
            FUN_1050_123b(*(undefined4 *)((int)uVar11 + 7),uVar13);
          }
          else {
            uVar13 = 0;
            uVar11 = FUN_1050_5d6c(local_116);
            FUN_1050_123b(*(undefined4 *)((int)uVar11 + 7),uVar13);
          }
          puVar12 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
          puVar1 = (undefined2 *)((int)*puVar12 + 0xc);
          (*(code *)*puVar1)(0x1050,(undefined4 *)puVar12,(int)((ulong)puVar12 >> 0x10),local_6,
                             local_418);
          FUN_1070_34b3(0xff,4,(byte *)CONCAT22(iVar3,pbVar16),
                        (byte *)CONCAT13(uVar21,CONCAT12(uVar19,puVar17)));
          FUN_1070_348f(0xff,(byte *)CONCAT22(unaff_SS,local_10a),
                        (byte *)CONCAT13(uVar21,CONCAT12(uVar19,puVar17)));
        }
        else {
          puVar14 = local_418;
          pbVar2 = (byte *)*(undefined4 *)(iVar6 + 0x8e);
          uVar18 = (undefined2)((ulong)pbVar2 >> 0x10);
          pbVar7 = (byte *)pbVar2;
          puVar1 = (undefined2 *)((int)*(undefined4 *)pbVar2 + 0xc);
          iVar10 = local_6;
          (*(code *)*puVar1)(iVar9);
          FUN_1070_34b3(3,2,(byte *)CONCAT22(uVar18,pbVar7),
                        (byte *)CONCAT13((char)((uint)puVar14 >> 8),CONCAT12((char)puVar14,iVar10)))
          ;
          uVar11 = FUN_1070_0765((byte *)CONCAT13((char)((uint)puVar14 >> 8),
                                                  CONCAT12((char)puVar14,iVar10)));
          local_a = (undefined2)uVar11;
          uVar11 = FUN_1050_5d6c(local_116);
          FUN_1050_11f6(*(undefined4 *)((int)uVar11 + 7));
          puVar12 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
          puVar1 = (undefined2 *)((int)*puVar12 + 0xc);
          (*(code *)*puVar1)(0x1050,(undefined4 *)puVar12,(int)((ulong)puVar12 >> 0x10),local_6,
                             local_418);
          FUN_1070_34b3(0xff,5,(byte *)CONCAT22(iVar3,pbVar16),
                        (byte *)CONCAT13(uVar21,CONCAT12(uVar19,puVar17)));
          FUN_1070_348f(0xff,(byte *)CONCAT22(unaff_SS,local_10a),
                        (byte *)CONCAT13(uVar21,CONCAT12(uVar19,puVar17)));
        }
      }
      else {
        puVar12 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
        puVar1 = (undefined2 *)((int)*puVar12 + 0xc);
        (*(code *)*puVar1)(iVar9,(undefined4 *)puVar12,(int)((ulong)puVar12 >> 0x10),local_6,
                           (char)local_318);
        FUN_1070_348f(0xff,(byte *)CONCAT22(unaff_SS,local_10a),
                      (byte *)CONCAT13(uVar21,CONCAT12(uVar19,puVar17)));
      }
      iVar9 = 0x1070;
      local_8 = 1;
      local_10d = '\0';
      while ((local_8 < (int)(uint)local_10a[0] && (local_10c != *(int *)(iVar6 + 0xbdb)))) {
        if ((local_10a[local_8] != 0x20) && (local_10d == '\0')) {
          local_10c = local_10c + 1;
          local_10d = '\x01';
          if (local_10c == *(int *)(iVar6 + 0xbdb)) {
            puVar17 = &local_218;
            pbVar16 = local_10a;
            uVar13 = 1;
            uVar15 = 0;
            uVar4 = local_8 - 1;
            pbVar7 = unaff_SS;
            uVar19 = uVar20;
            uVar21 = uVar22;
            if (SBORROW2(local_8,1)) {
              uVar4 = FUN_1070_2888(iVar9);
            }
            FUN_1070_34b3(uVar4,CONCAT11(uVar15,uVar13),(byte *)CONCAT22(pbVar7,pbVar16),
                          (byte *)CONCAT13(uVar21,CONCAT12(uVar19,puVar17)));
            puVar12 = (undefined4 *)FUN_1050_5d6c(local_116);
            local_110 = FUN_1050_1fc1(puVar12,(undefined1 *)
                                              CONCAT13(uVar21,CONCAT12(uVar19,puVar17)));
            puVar17 = &local_218;
            pbVar16 = local_10a;
            uVar13 = (undefined1)local_8;
            uVar15 = (undefined1)((uint)local_8 >> 8);
            pbVar7 = unaff_SS;
            uVar19 = uVar20;
            uVar21 = uVar22;
            uVar4 = FUN_1020_0357(local_8,(byte *)CONCAT22(unaff_SS,local_10a));
            FUN_1070_34b3(uVar4,CONCAT11(uVar15,uVar13),(byte *)CONCAT22(pbVar7,pbVar16),
                          (byte *)CONCAT13(uVar21,CONCAT12(uVar19,puVar17)));
            puVar12 = (undefined4 *)FUN_1050_5d6c(local_116);
            local_112 = FUN_1050_1fc1(puVar12,(undefined1 *)
                                              CONCAT13(uVar21,CONCAT12(uVar19,puVar17)));
            uVar19 = 0;
            uVar21 = 0;
            uVar18 = 0;
            uVar11 = FUN_1050_5d6c(local_116);
            FUN_1050_13e2(*(undefined4 *)((int)uVar11 + 0xb),uVar18,CONCAT11(uVar21,uVar19));
            uVar19 = 0;
            uVar11 = FUN_1050_5d6c(local_116);
            FUN_1050_14b8(*(undefined4 *)((int)uVar11 + 0xb),uVar19);
            uVar19 = 2;
            uVar21 = 0;
            uVar11 = FUN_1050_5d6c(local_116);
            FUN_1050_14fd(*(undefined4 *)((int)uVar11 + 0xb),CONCAT11(uVar21,uVar19));
            uVar19 = (undefined1)local_110;
            uVar21 = (undefined1)((uint)local_110 >> 8);
            iVar9 = 0x1050;
            uVar18 = FUN_1050_1113(*(undefined4 *)(iVar6 + 0x34));
            uVar11 = CONCAT22(uVar18,iVar26 + 3);
            if (SCARRY2(iVar26,3)) {
              iVar9 = 0x1070;
              uVar11 = FUN_1070_2888(0x1050);
            }
            iVar10 = (int)((ulong)uVar11 >> 0x10);
            iVar3 = (int)uVar11 - iVar10;
            if (SBORROW2((int)uVar11,iVar10)) {
              iVar3 = FUN_1070_2888(iVar9);
            }
            uVar11 = FUN_1050_5d6c(local_116);
            FUN_1050_1e4b(uVar11,iVar3,CONCAT11(uVar21,uVar19));
            iVar9 = local_110 + local_112;
            if (SCARRY2(local_110,local_112)) {
              iVar9 = FUN_1070_2888(0x1050);
            }
            uVar19 = (undefined1)iVar9;
            uVar21 = (undefined1)((uint)iVar9 >> 8);
            iVar9 = 0x1050;
            uVar18 = FUN_1050_1113(*(undefined4 *)(iVar6 + 0x34));
            uVar11 = CONCAT22(uVar18,iVar26 + 3);
            if (SCARRY2(iVar26,3)) {
              iVar9 = 0x1070;
              uVar11 = FUN_1070_2888(0x1050);
            }
            iVar10 = (int)((ulong)uVar11 >> 0x10);
            iVar3 = (int)uVar11 - iVar10;
            if (SBORROW2((int)uVar11,iVar10)) {
              iVar3 = FUN_1070_2888(iVar9);
            }
            puVar12 = (undefined4 *)FUN_1050_5d6c(local_116);
            iVar9 = 0x1050;
            FUN_1050_1e0e(puVar12,iVar3,CONCAT11(uVar21,uVar19));
          }
        }
        if (local_10a[local_8] == 0x20) {
          local_10d = '\0';
        }
        local_8 = local_8 + 1;
      }
      if (*(char *)(iVar6 + 0xbd4) != '\0') {
        uVar19 = (undefined1)*(undefined2 *)(iVar6 + 0xbd9);
        uVar21 = (undefined1)((uint)*(undefined2 *)(iVar6 + 0xbd9) >> 8);
        iVar9 = *(int *)(iVar6 + 0xbd7);
        uVar11 = FUN_1050_5d6c(local_116);
        FUN_1050_1007(*(undefined4 *)((int)uVar11 + 7),iVar9,CONCAT11(uVar21,uVar19));
        uVar19 = 1;
        uVar21 = 0;
        iVar9 = iVar26 + 1;
        if (SCARRY2(iVar26,1)) {
          iVar9 = FUN_1070_2888(0x1050);
        }
        pbVar16 = local_10a;
        pbVar7 = unaff_SS;
        puVar12 = (undefined4 *)FUN_1050_5d6c(local_116);
        FUN_1050_1f4b(puVar12,(byte *)CONCAT22(pbVar7,pbVar16),iVar9,CONCAT11(uVar21,uVar19));
      }
      uVar23 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0x34) >> 0x10);
      iVar9 = (int)*(undefined4 *)(iVar6 + 0x34);
      uVar18 = *(undefined2 *)(iVar9 + 0x12);
      uVar19 = (undefined1)uVar18;
      uVar21 = (undefined1)((uint)uVar18 >> 8);
      iVar9 = *(int *)(iVar9 + 0x10);
      uVar11 = FUN_1050_5d6c(local_116);
      FUN_1050_1007(*(undefined4 *)((int)uVar11 + 7),iVar9,CONCAT11(uVar21,uVar19));
      uVar19 = 0;
      uVar21 = 0;
      pbVar16 = local_10a;
      pbVar7 = unaff_SS;
      iVar9 = iVar26;
      puVar12 = (undefined4 *)FUN_1050_5d6c(local_116);
      FUN_1050_1f4b(puVar12,(byte *)CONCAT22(pbVar7,pbVar16),iVar9,CONCAT11(uVar21,uVar19));
      iVar10 = 0x1050;
      iVar9 = FUN_1050_1113(*(undefined4 *)(iVar6 + 0x34));
      iVar3 = -iVar9;
      if (SBORROW2(0,iVar9)) {
        iVar10 = 0x1070;
        iVar3 = FUN_1070_2888(0x1050);
      }
      iVar5 = iVar3 + 1;
      iVar9 = iVar10;
      if (SCARRY2(iVar3,1)) {
        iVar9 = 0x1070;
        iVar5 = FUN_1070_2888(iVar10);
      }
      iVar26 = iVar26 + iVar5;
      if (local_6 == local_118) break;
      local_6 = local_6 + 1;
    }
  }
  FUN_1050_1c14((undefined4 *)*(undefined4 *)(iVar6 + 0x8a),local_116,0,0);
  FUN_1070_39c4(local_116);
  return;
}


