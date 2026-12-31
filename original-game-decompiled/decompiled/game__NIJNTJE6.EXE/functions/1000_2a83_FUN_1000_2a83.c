
/* ==== FUN_1000_2a83 @ 1000:2a83 ==== 
 * signature: undefined __stdcall16far FUN_1000_2a83(undefined4 param_1)
 * body: 1000:2a83-1000:2bba
 */

void __stdcall16far FUN_1000_2a83(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 local_104 [254];
  undefined2 uStack_6;
  int iVar6;
  
  uStack_6 = 0x2a8e;
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x180) + 0x9b),0);
  FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x184) + 0x9b),0);
  FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x188) + 0x9b),0);
  DAT_1078_0d28 = 0xffff;
  for (iVar6 = 1; *(undefined1 *)(iVar6 + 0xd2d) = 0x20, iVar6 != 3; iVar6 = iVar6 + 1) {
  }
  do {
    iVar6 = FUN_1030_12e5(3,1);
  } while (*(char *)(iVar6 + 0xd2d) != ' ');
  *(undefined1 *)(iVar6 + 0xd2d) = 0x61;
  do {
    iVar6 = FUN_1030_12e5(3,1);
  } while (*(char *)(iVar6 + 0xd2d) != ' ');
  *(undefined1 *)(iVar6 + 0xd2d) = 0x62;
  do {
    iVar6 = FUN_1030_12e5(3,1);
  } while (*(char *)(iVar6 + 0xd2d) != ' ');
  *(undefined1 *)(iVar6 + 0xd2d) = 99;
  DAT_1078_0d32 = FUN_1030_12e5(6,1);
  do {
    DAT_1078_0d34 = FUN_1030_12e5(6,1);
  } while (DAT_1078_0d34 == DAT_1078_0d32);
  do {
    do {
      DAT_1078_0d36 = FUN_1030_12e5(6,1);
    } while (DAT_1078_0d36 == DAT_1078_0d32);
  } while (DAT_1078_0d36 == DAT_1078_0d34);
  DAT_1078_0d2a = FUN_1030_12e5(3,1);
  puVar3 = local_104;
  uVar4 = (undefined1)unaff_SS;
  uVar5 = (undefined1)((uint)unaff_SS >> 8);
  FUN_1070_0734();
  FUN_1058_1e39((undefined4 *)*(undefined4 *)(iVar1 + 0x18c),
                (byte *)CONCAT13(uVar5,CONCAT12(uVar4,puVar3)));
  return;
}


