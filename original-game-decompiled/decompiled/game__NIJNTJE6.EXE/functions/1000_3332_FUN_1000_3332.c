
/* ==== FUN_1000_3332 @ 1000:3332 ==== 
 * signature: undefined __stdcall16far FUN_1000_3332(undefined4 * param_1)
 * body: 1000:3332-1000:36a7
 */

void __stdcall16far FUN_1000_3332(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar9;
  undefined1 uVar10;
  undefined1 *puVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 local_20e [252];
  undefined1 local_112 [4];
  byte local_10e [252];
  undefined4 *local_12;
  undefined2 uStack_10;
  int local_e;
  int local_c;
  undefined4 *local_6;
  undefined2 uVar15;
  
  _local_6 = (undefined4 *)CONCAT22(unaff_CS,0x333d);
  FUN_1070_288e();
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  bVar5 = FUN_1000_32bf(param_1);
  if (((!bVar5) && (DAT_1078_0d38 == '\0')) &&
     (iVar6 = FUN_1028_3315(puVar7[0x68]), (char)iVar6 != '\x02')) {
    DAT_1078_0d38 = 1;
    if (DAT_1078_0d2a == 1) {
      local_c = 2;
      local_e = 3;
    }
    else if (DAT_1078_0d2a == 2) {
      local_c = 1;
      local_e = 3;
    }
    else if (DAT_1078_0d2a == 3) {
      local_c = 1;
      local_e = 2;
    }
    if (DAT_1078_0d28 == DAT_1078_0d2a) {
      FUN_1058_1e39((undefined4 *)puVar7[99],(byte *)0x10283328);
      uVar2 = *(undefined4 *)(DAT_1078_0d28 * 4 + 0xd36);
      uStack_10 = (undefined2)((ulong)uVar2 >> 0x10);
      local_12 = (undefined4 *)uVar2;
      _local_6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
      puVar1 = (undefined2 *)((int)*_local_6 + 0x28);
      (*(code *)*puVar1)(0x50,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                         (char)*(undefined2 *)((int)local_12 + 0x22));
      puVar1 = (undefined2 *)((int)*_local_6 + 0x24);
      (*(code *)*puVar1)(0x1050,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                         (char)*(undefined2 *)((int)local_12 + 0x24));
      puVar4 = _local_6;
      uVar15 = (undefined2)((ulong)_local_6 >> 0x10);
      uVar8 = uVar15;
      local_6 = (undefined4 *)puVar4;
      puVar3 = (undefined4 *)*(undefined4 *)((int)local_12 + 0xc4);
      puVar1 = (undefined2 *)((int)*puVar3 + 8);
      puVar7 = local_6;
      _local_6 = puVar4;
      (*(code *)*puVar1)(0x50,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),puVar7,uVar8);
      FUN_1070_39c4(_local_6);
      *(undefined1 *)((int)local_12 + 200) = 0x17;
      FUN_1020_1b30((undefined4 *)
                    CONCAT13((char)((uint)uStack_10 >> 8),CONCAT12((char)uStack_10,local_12)));
      while (bVar5 = FUN_1000_32bf(param_1), bVar5) {
        FUN_1060_6fd0(DAT_1078_111e);
      }
      uVar2 = *(undefined4 *)(local_c * 4 + 0xd36);
      uStack_10 = (undefined2)((ulong)uVar2 >> 0x10);
      local_12 = (undefined4 *)uVar2;
      _local_6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
      puVar1 = (undefined2 *)((int)*_local_6 + 0x28);
      (*(code *)*puVar1)(0x1050,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                         (char)*(undefined2 *)((int)local_12 + 0x22));
      puVar1 = (undefined2 *)((int)*_local_6 + 0x24);
      (*(code *)*puVar1)(0x1050,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                         *(undefined2 *)((int)local_12 + 0x24));
      puVar4 = _local_6;
      uVar15 = (undefined2)((ulong)_local_6 >> 0x10);
      uVar8 = uVar15;
      local_6 = (undefined4 *)puVar4;
      puVar3 = (undefined4 *)*(undefined4 *)((int)local_12 + 0xc4);
      puVar1 = (undefined2 *)((int)*puVar3 + 8);
      puVar7 = local_6;
      _local_6 = puVar4;
      (*(code *)*puVar1)(0x50,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),puVar7,uVar8);
      FUN_1070_39c4(_local_6);
      *(undefined1 *)((int)local_12 + 200) = 0x16;
      FUN_1020_1b30((undefined4 *)
                    CONCAT13((char)((uint)uStack_10 >> 8),CONCAT12((char)uStack_10,local_12)));
      puVar3 = (undefined4 *)*(undefined4 *)(local_e * 4 + 0xd36);
      uStack_10 = (undefined2)((ulong)puVar3 >> 0x10);
      local_12 = (undefined4 *)puVar3;
      _local_6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
      puVar1 = (undefined2 *)((int)*_local_6 + 0x28);
      (*(code *)*puVar1)(0x1050,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                         (char)*(undefined2 *)((int)local_12 + 0x22));
      puVar1 = (undefined2 *)((int)*_local_6 + 0x24);
      (*(code *)*puVar1)(0x1050,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                         *(undefined2 *)(local_12 + 9));
      puVar1 = (undefined2 *)((int)*(undefined4 *)local_12[0x31] + 8);
      (*(code *)*puVar1)();
      FUN_1070_39c4(_local_6);
      *(undefined1 *)(local_12 + 0x32) = 0x16;
      FUN_1020_1b30((undefined4 *)CONCAT22(uStack_10,local_12));
      while (bVar5 = FUN_1000_32bf(param_1), bVar5) {
        FUN_1060_6fd0(DAT_1078_111e);
      }
      FUN_1030_1288(1000,0);
      FUN_1000_2bbb(param_1);
    }
    else {
      FUN_1058_1e39((undefined4 *)puVar7[99],(byte *)0x1028332d);
      puVar3 = (undefined4 *)*(undefined4 *)(DAT_1078_0d28 * 4 + 0xd36);
      uStack_10 = (undefined2)((ulong)puVar3 >> 0x10);
      local_12 = (undefined4 *)puVar3;
      puVar11 = local_112;
      uVar12 = (undefined1)unaff_SS;
      uVar13 = (undefined1)((uint)unaff_SS >> 8);
      uVar10 = uVar12;
      uVar14 = uVar13;
      FUN_1000_1fe5(puVar7,uVar8,*(undefined1 *)(DAT_1078_0d28 + 0xd2d),
                    *(int *)(DAT_1078_0d28 * 2 + 0xd30),DAT_1078_0d24,
                    (byte *)CONCAT13(uVar13,CONCAT12(uVar12,puVar11)));
      FUN_1020_196b((undefined4 *)CONCAT22(uStack_10,local_12),
                    (byte *)CONCAT13(uVar14,CONCAT12(uVar10,puVar11)));
      *(undefined1 *)(local_12 + 0x32) = 0x18;
      FUN_1020_1b30((undefined4 *)
                    CONCAT13((char)((uint)uStack_10 >> 8),CONCAT12((char)uStack_10,local_12)));
      puVar11 = local_20e;
      uVar10 = *(undefined1 *)(DAT_1078_0d2a + 0xd2d);
      pbVar9 = (byte *)CONCAT22(unaff_SS,local_10e);
      iVar6 = DAT_1078_0d24;
      FUN_1070_3591(*(undefined1 *)(DAT_1078_0d28 + 0xd2d),pbVar9);
      FUN_1000_210e(puVar7,uVar8,pbVar9,uVar10,iVar6,
                    (byte *)CONCAT13(uVar13,CONCAT12(uVar12,puVar11)));
      FUN_1070_348f(0xff,(byte *)CONCAT22((int)((ulong)puVar7[0x68] >> 0x10),
                                          (byte *)((int)puVar7[0x68] + 0x1cb)),
                    (byte *)CONCAT13(uVar13,CONCAT12(uVar12,puVar11)));
      FUN_1028_1a73((undefined4 *)puVar7[0x68]);
      iVar6 = FUN_1028_3315(puVar7[0x68]);
      if ((char)iVar6 == '\x02') {
        FUN_1028_217f((undefined4 *)puVar7[0x68]);
      }
      if (DAT_1078_0fc0 != '\0') {
        FUN_1028_1e99((undefined4 *)puVar7[0x68]);
      }
      while (bVar5 = FUN_1000_32bf(param_1), bVar5) {
        FUN_1060_6fd0(DAT_1078_111e);
      }
    }
    DAT_1078_0d38 = '\0';
  }
  return;
}


