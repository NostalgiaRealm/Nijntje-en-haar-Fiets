
/* ==== FUN_1008_3420 @ 1008:3420 ==== 
 * signature: undefined __stdcall16near FUN_1008_3420(int param_1, uint param_2, undefined4 * param_3)
 * body: 1008:3420-1008:372c
 */

void FUN_1008_3420(int param_1,uint param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  
  uVar14 = 0x342b;
  FUN_1070_288e();
  DAT_1078_0e26 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  puVar5 = (undefined4 *)param_3;
  puVar1 = (undefined2 *)((int)*param_3 + 0x1c);
  uVar14 = (*(code *)*puVar1)(0x1050,param_3,uVar14);
  puVar1 = (undefined2 *)((int)*DAT_1078_0e26 + 0x28);
  (*(code *)*puVar1)(0x1050,(undefined4 *)DAT_1078_0e26,(int)((ulong)DAT_1078_0e26 >> 0x10),uVar14);
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  uVar14 = (*(code *)*puVar1)(0x1050,param_3);
  puVar1 = (undefined2 *)((int)*DAT_1078_0e26 + 0x24);
  (*(code *)*puVar1)(0x50,(undefined4 *)DAT_1078_0e26,(int)((ulong)DAT_1078_0e26 >> 0x10),uVar14);
  FUN_1050_6668(DAT_1078_0e26,'\x01');
  puVar6 = (undefined4 *)FUN_1050_5d6c(param_3);
  FUN_1050_216c(puVar6);
  uVar7 = FUN_1050_0cb6(param_1,param_2);
  uVar7 = SETBKCOLOR(0x1050,uVar7);
  uVar14 = (undefined2)uVar7;
  puVar6 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e26);
  uVar2 = FUN_1050_216c(puVar6);
  uVar13 = 0;
  uVar12 = 0;
  puVar1 = (undefined2 *)((int)*param_3 + 0x1c);
  puVar6 = param_3;
  uVar3 = (*(code *)*puVar1)();
  uVar11 = CONCAT22(uVar3,(int)((ulong)param_3 >> 0x10));
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  uVar2 = (*(code *)*puVar1)(0x1050,param_3,uVar3,puVar6,uVar12,uVar13,uVar2);
  uVar10 = CONCAT22(puVar5,uVar2);
  puVar6 = (undefined4 *)FUN_1050_5d6c(param_3);
  uVar2 = FUN_1050_216c(puVar6);
  BITBLT(0x1050,0x20,0xcc,0,0,uVar2,uVar10,uVar11);
  puVar6 = (undefined4 *)FUN_1050_5d6c(param_3);
  FUN_1050_216c(puVar6);
  SETBKCOLOR(0x1050,uVar14,(int)((ulong)uVar7 >> 0x10));
  DAT_1078_0e2a = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  puVar1 = (undefined2 *)((int)*param_3 + 0x1c);
  uVar14 = (*(code *)*puVar1)(0x1050,param_3);
  puVar1 = (undefined2 *)((int)*DAT_1078_0e2a + 0x28);
  (*(code *)*puVar1)(0x1050,(undefined4 *)DAT_1078_0e2a,(int)((ulong)DAT_1078_0e2a >> 0x10),uVar14);
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  uVar14 = (*(code *)*puVar1)(0x1050,param_3);
  puVar1 = (undefined2 *)((int)*DAT_1078_0e2a + 0x24);
  (*(code *)*puVar1)(0x50,(undefined4 *)DAT_1078_0e2a,(int)((ulong)DAT_1078_0e2a >> 0x10),uVar14);
  FUN_1050_6668(DAT_1078_0e2a,'\x01');
  puVar6 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e2a);
  uVar14 = FUN_1050_216c(puVar6);
  puVar1 = (undefined2 *)((int)*param_3 + 0x1c);
  uVar14 = (*(code *)*puVar1)(0x1050,param_3,0,0,(char)uVar14);
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  puVar6 = param_3;
  uVar2 = (*(code *)*puVar1)(0x1050,param_3,uVar14);
  puVar8 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e26);
  uVar3 = FUN_1050_216c(puVar8);
  BITBLT(0x1050,8,0x33,0,0,uVar3,uVar2,puVar6,uVar14);
  DAT_1078_0e22 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  puVar1 = (undefined2 *)((int)*param_3 + 0x1c);
  uVar14 = (*(code *)*puVar1)(0x1050,param_3);
  puVar1 = (undefined2 *)((int)*DAT_1078_0e22 + 0x28);
  (*(code *)*puVar1)(0x1050,(undefined4 *)DAT_1078_0e22,(int)((ulong)DAT_1078_0e22 >> 0x10),uVar14);
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  uVar14 = (*(code *)*puVar1)(0x1050,param_3);
  uVar3 = (undefined2)((ulong)DAT_1078_0e22 >> 0x10);
  puVar5 = (undefined4 *)DAT_1078_0e22;
  puVar1 = (undefined2 *)((int)*DAT_1078_0e22 + 0x24);
  (*(code *)*puVar1)();
  puVar6 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e22);
  uVar4 = FUN_1050_216c(puVar6);
  lVar9 = (ulong)uVar4 << 0x10;
  uVar12 = 0;
  puVar1 = (undefined2 *)((int)*param_3 + 0x1c);
  puVar6 = param_3;
  uVar2 = (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  (*(code *)*puVar1)(0x1050,param_3,uVar2,puVar6,uVar12,lVar9,puVar5,uVar3,uVar14);
  puVar6 = (undefined4 *)FUN_1050_5d6c(param_3);
  FUN_1050_216c(puVar6);
  BITBLT();
  puVar6 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e22);
  uVar14 = FUN_1050_216c(puVar6);
  puVar1 = (undefined2 *)((int)*param_3 + 0x1c);
  uVar14 = (*(code *)*puVar1)(0x1050,param_3,0,0,uVar14);
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  puVar6 = param_3;
  uVar14 = (*(code *)*puVar1)(0x1050,param_3,uVar14);
  puVar8 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e2a);
  uVar2 = FUN_1050_216c(puVar8);
  BITBLT(0x1050,0xc6,0x88,0,0,uVar2,uVar14,puVar6);
  DAT_1078_0e2e = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  puVar1 = (undefined2 *)((int)*param_3 + 0x1c);
  uVar14 = (*(code *)*puVar1)(0x1050,param_3);
  puVar1 = (undefined2 *)((int)*DAT_1078_0e2e + 0x28);
  (*(code *)*puVar1)(0x1050,(undefined4 *)DAT_1078_0e2e,(int)((ulong)DAT_1078_0e2e >> 0x10),uVar14);
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  uVar14 = (*(code *)*puVar1)(0x1050,param_3);
  puVar1 = (undefined2 *)((int)*DAT_1078_0e2e + 0x24);
  (*(code *)*puVar1)(0x1050,(undefined4 *)DAT_1078_0e2e,(int)((ulong)DAT_1078_0e2e >> 0x10),uVar14);
  return;
}


