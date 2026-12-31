
/* ==== FUN_1010_2c77 @ 1010:2c77 ==== 
 * signature: undefined __stdcall16far FUN_1010_2c77(undefined4 param_1)
 * body: 1010:2c77-1010:2f06
 */

void __stdcall16far FUN_1010_2c77(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte *pbVar9;
  
  FUN_1070_288e();
  puVar4 = (undefined4 *)FUN_1018_392e(&UNK_1018_3925,'\x01',&UNK_1070_2bcd);
  DAT_1078_0e42._2_2_ = (undefined2)((ulong)puVar4 >> 0x10);
  DAT_1078_0e42._0_2_ = (undefined4 *)puVar4;
  pbVar9 = (byte *)0x10182bd9;
  uVar7 = 0x18;
  uVar8 = 0x10;
  uVar6 = 0x2be2;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 0x188));
  FUN_1018_3c53((undefined4 *)CONCAT22(DAT_1078_0e42._2_2_,(undefined4 *)DAT_1078_0e42),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 0x188));
  DAT_1078_0fb0 = (undefined1)uVar1;
  pbVar9 = (byte *)0x10482bd9;
  uVar7 = 0x48;
  uVar8 = 0x10;
  uVar6 = 0x2bea;
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 500));
  FUN_1018_3c53((undefined4 *)CONCAT22(DAT_1078_0e42._2_2_,(undefined4 *)DAT_1078_0e42),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  pbVar9 = (byte *)0x10182bd9;
  uVar7 = 0x18;
  uVar8 = 0x10;
  uVar6 = 0x2bf6;
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 400));
  FUN_1018_3c53((undefined4 *)CONCAT22(DAT_1078_0e42._2_2_,(undefined4 *)DAT_1078_0e42),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  uVar6 = *(undefined2 *)((int)*(undefined4 *)(iVar2 + 0x1c4) + 0xfb);
  cVar5 = (char)((int)uVar6 >> 0xf);
  FUN_1018_3be1((undefined4 *)CONCAT22(DAT_1078_0e42._2_2_,(undefined4 *)DAT_1078_0e42),uVar6,
                CONCAT11(cVar5,cVar5),(byte *)0x10182bfe,(byte *)0x10182bd9);
  pbVar9 = (byte *)0x10182bd9;
  uVar7 = 0x18;
  uVar8 = 0x10;
  uVar6 = 0x2c0e;
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 0x198));
  FUN_1018_3c53((undefined4 *)CONCAT22(DAT_1078_0e42._2_2_,(undefined4 *)DAT_1078_0e42),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1e8) + 0xdb) == '\0') {
    if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1ec) + 0xdb) == '\0') {
      uVar6 = 3;
    }
    else {
      uVar6 = 2;
    }
  }
  else {
    uVar6 = 1;
  }
  FUN_1018_3be1((undefined4 *)CONCAT22(DAT_1078_0e42._2_2_,(undefined4 *)DAT_1078_0e42),uVar6,0,
                (byte *)0x10182c24,(byte *)0x10182c15);
  pbVar9 = (byte *)0x10182c2b;
  uVar7 = 0x18;
  uVar8 = 0x10;
  uVar6 = 0x2c37;
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 0x1dc));
  FUN_1018_3c53((undefined4 *)CONCAT22(DAT_1078_0e42._2_2_,(undefined4 *)DAT_1078_0e42),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1a0) + 0xdb) == '\0') {
    if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1a4) + 0xdb) == '\0') {
      uVar6 = 3;
    }
    else {
      uVar6 = 2;
    }
  }
  else {
    uVar6 = 1;
  }
  FUN_1018_3be1((undefined4 *)CONCAT22(DAT_1078_0e42._2_2_,(undefined4 *)DAT_1078_0e42),uVar6,0,
                (byte *)0x10182c3b,(byte *)0x10182c2b);
  pbVar9 = (byte *)0x10182c45;
  uVar7 = 0x18;
  uVar8 = 0x10;
  uVar6 = 0x2c4a;
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 0x1b0));
  FUN_1018_3c53((undefined4 *)CONCAT22(DAT_1078_0e42._2_2_,(undefined4 *)DAT_1078_0e42),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  pbVar9 = (byte *)0x10182c45;
  uVar7 = 0x18;
  uVar8 = 0x10;
  uVar6 = 0x2c58;
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 0x1b4));
  FUN_1018_3c53((undefined4 *)CONCAT22(DAT_1078_0e42._2_2_,(undefined4 *)DAT_1078_0e42),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  pbVar9 = (byte *)0x10182c45;
  uVar7 = 0x18;
  uVar8 = 0x10;
  uVar6 = 0x2c37;
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 0x1e0));
  FUN_1018_3c53((undefined4 *)CONCAT22(DAT_1078_0e42._2_2_,(undefined4 *)DAT_1078_0e42),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1bc) + 0xdb) == '\0') {
    uVar6 = 2;
  }
  else {
    uVar6 = 1;
  }
  FUN_1018_3be1((undefined4 *)CONCAT22(DAT_1078_0e42._2_2_,(undefined4 *)DAT_1078_0e42),uVar6,0,
                (byte *)0x10182c64,(byte *)0x10182c45);
  pbVar9 = (byte *)0x10182c45;
  uVar7 = 0x18;
  uVar8 = 0x10;
  uVar6 = 0x2c6b;
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 0x1d4));
  FUN_1018_3c53((undefined4 *)CONCAT22(DAT_1078_0e42._2_2_,(undefined4 *)DAT_1078_0e42),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  FUN_1070_39c4((undefined4 *)CONCAT22(DAT_1078_0e42._2_2_,(undefined4 *)DAT_1078_0e42));
  return;
}


