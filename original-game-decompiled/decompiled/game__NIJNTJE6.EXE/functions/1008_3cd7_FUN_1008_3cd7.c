
/* ==== FUN_1008_3cd7 @ 1008:3cd7 ==== 
 * signature: undefined __stdcall16far FUN_1008_3cd7(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1008:3cd7-1008:3e3d
 */

void __stdcall16far
FUN_1008_3cd7(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  byte local_202 [256];
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x3ce2;
  FUN_1070_288e();
  DAT_1078_0fc9 = 1;
  DAT_1078_0e12 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  uVar3 = FUN_1068_063d(1,param_6);
  DAT_1078_0e34 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1078_0e32 = (undefined2)uVar3;
  uVar3 = FUN_1068_063d(param_3,param_4);
  DAT_1078_0e38 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1078_0e36 = (undefined2)uVar3;
  DAT_1078_0e3a = param_1;
  DAT_1078_0e3c = param_2;
  uVar2 = FUN_1060_5c5e();
  puVar1 = (undefined2 *)((int)*DAT_1078_0e12 + 0x28);
  (*(code *)*puVar1)(0x1060,(undefined4 *)DAT_1078_0e12,(int)((ulong)DAT_1078_0e12 >> 0x10),uVar2);
  puVar1 = (undefined2 *)((int)*DAT_1078_0e12 + 0x24);
  (*(code *)*puVar1)(0x1060,(undefined4 *)DAT_1078_0e12,(int)((ulong)DAT_1078_0e12 >> 0x10),0x78);
  DAT_1078_0e1c = GETDC(0x1060,0);
  puVar4 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e12);
  FUN_1050_216c(puVar4);
  uVar8 = 0;
  uVar6 = 0;
  uVar2 = FUN_1060_5c5e();
  BITBLT(0x1060,0x20,0xcc,param_5,0,DAT_1078_0e1c,0x78,uVar2,uVar6,uVar8);
  DAT_1078_0e16 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  FUN_1070_3721();
  puVar7 = local_102;
  uVar8 = (undefined1)unaff_SS;
  uVar9 = (undefined1)((uint)unaff_SS >> 8);
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
  FUN_1070_34f4((byte *)0x10703cc9,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
  pbVar5 = local_202;
  FUN_1030_12e5(7,1);
  FUN_1070_0734();
  FUN_1070_34f4((byte *)CONCAT22(unaff_SS,pbVar5),(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
  FUN_1070_34f4((byte *)0x10703cd2,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
  puVar1 = (undefined2 *)((int)*DAT_1078_0e16 + 0x30);
  (*(code *)*puVar1)();
  DAT_1078_0e1a = 0;
  FUN_1008_38df(param_5);
  FUN_1070_39c4(DAT_1078_0e16);
  FUN_1070_39c4(DAT_1078_0e12);
  RELEASEDC(0x1070,DAT_1078_0e1c);
  DAT_1078_0fc9 = 0;
  return;
}


