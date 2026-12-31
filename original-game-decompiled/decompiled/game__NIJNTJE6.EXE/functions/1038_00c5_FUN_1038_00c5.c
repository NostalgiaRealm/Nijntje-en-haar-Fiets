
/* ==== FUN_1038_00c5 @ 1038:00c5 ==== 
 * signature: undefined4 __stdcall16far FUN_1038_00c5(undefined2 param_1, char param_2, byte * param_3)
 * body: 1038:00c5-1038:0317
 */

undefined4 __stdcall16far FUN_1038_00c5(undefined2 param_1,char param_2,byte *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined2 uStack_37c;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 *puVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 local_15a [8];
  undefined4 *local_152;
  undefined2 uStack_150;
  byte local_14a [256];
  undefined1 local_4a [56];
  int *local_12;
  undefined4 *local_e;
  undefined4 *local_a;
  undefined4 *local_6;
  undefined2 uStack_4;
  
  puVar7 = FUN_1060_26dd((undefined4 *)&UNK_1060_04c6,'\x01',(undefined2)DAT_1078_111e,
                         DAT_1078_111e._2_2_);
  uStack_150 = (undefined2)((ulong)puVar7 >> 0x10);
  local_152 = (undefined4 *)puVar7;
  local_6 = local_152;
  uStack_4 = uStack_150;
  FUN_1060_3909(puVar7,0x60);
  FUN_1060_332d((undefined4 *)CONCAT22(uStack_150,local_152),'\x03');
  FUN_1060_3303((undefined4 *)CONCAT22(uStack_150,local_152),'\x01');
  FUN_1058_6556((undefined4 *)CONCAT22(uStack_150,local_152),1);
  FUN_1050_1178(local_152[0xd],&UNK_1058_00a3);
  FUN_1050_112c(local_152[0xd],0xfff5);
  FUN_1050_123b(local_152[0xd],1);
  puVar14 = local_15a;
  uVar15 = (undefined1)unaff_SS;
  uVar17 = (undefined1)((uint)unaff_SS >> 8);
  uVar12 = 0;
  uVar13 = 0;
  uVar10 = 0;
  uVar11 = 0;
  uVar16 = uVar15;
  uVar18 = uVar17;
  iVar2 = FUN_1060_5c5e();
  FUN_1068_0657(0,iVar2 / 2,CONCAT11(uVar11,uVar10),CONCAT11(uVar13,uVar12),
                (undefined2 *)CONCAT13(uVar18,CONCAT12(uVar16,puVar14)));
  FUN_1070_32c3(8,(undefined1 *)CONCAT13(uVar17,CONCAT12(uVar15,local_4a)),
                (undefined1 *)CONCAT13(uVar18,CONCAT12(uVar16,puVar14)));
  puVar7 = (undefined4 *)
           FUN_1060_34a6(CONCAT13((char)((uint)uStack_150 >> 8),CONCAT12((char)uStack_150,local_152)
                                 ));
  FUN_1050_216c(puVar7);
  FUN_1070_0a77(param_3,(byte *)CONCAT22(unaff_SS,local_14a));
  DRAWTEXT();
  local_a = TCustomLabel_virtual_2c((undefined4 *)&UNK_1048_0617,'\x01',local_6,uStack_4);
  puVar1 = (undefined2 *)((int)*local_a + 0x1c);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*local_a + 0x3c);
  (*(code *)*puVar1)();
  FUN_1048_2175(local_a,'\x01');
  FUN_1058_1e39(local_a,param_3);
  FUN_1058_1885(local_a,(int *)CONCAT13(uVar17,CONCAT12(uVar15,local_4a)));
  if (*(int *)(param_2 * 4 + 0x1da) == 0 && *(int *)(param_2 * 4 + 0x1dc) == 0) {
    uVar8 = FUN_1038_0325();
    return uVar8;
  }
  local_e = TImage_virtual_2c((undefined4 *)&UNK_1040_0365,'\x01',local_6,uStack_4);
  puVar1 = (undefined2 *)((int)*local_e + 0x1c);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*local_e + 0x3c);
  (*(code *)*puVar1)();
  uStack_37c = 0x1040;
  local_12 = (int *)TIcon_virtual_0c(&UNK_1050_08fc,'\x01');
  uStack_37c = DAT_1078_0c28;
  DAT_1078_0c28 = &uStack_37c;
  uVar3 = LOADICON(0x1050,*(undefined2 *)(param_2 * 4 + 0x1da),*(undefined2 *)(param_2 * 4 + 0x1dc))
  ;
  FUN_1050_6d00(local_12,uVar3);
  FUN_1050_4432(*(undefined4 *)((int)(undefined4 *)local_e + 0x8e),local_12);
  uVar3 = 0;
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_12 + 0x1c);
  piVar9 = local_12;
  iVar2 = (*(code *)*puVar1)();
  iVar6 = (int)((ulong)local_12 >> 0x10);
  piVar5 = (int *)local_12;
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_12 + 0x18);
  iVar4 = (*(code *)*puVar1)(0x1050);
  FUN_1068_067d(iVar4,(int)piVar5,iVar6,iVar2,piVar9);
  FUN_1058_1885(local_e,piVar9);
  DAT_1078_0c28 = (undefined2 *)uVar3;
  uVar8 = FUN_1070_39c4((undefined4 *)local_12);
  return uVar8;
}


