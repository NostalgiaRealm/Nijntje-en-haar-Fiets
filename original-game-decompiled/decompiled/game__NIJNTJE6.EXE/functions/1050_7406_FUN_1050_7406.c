
/* ==== FUN_1050_7406 @ 1050:7406 ==== 
 * signature: undefined __cdecl16far FUN_1050_7406(void)
 * body: 1050:7406-1050:75bf
 */

void __cdecl16far FUN_1050_7406(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  undefined1 local_104 [256];
  undefined2 local_4;
  
  uVar11 = 0;
  uVar1 = CREATECOMPATIBLEDC();
  local_4 = uVar1;
  DAT_1078_100a = GETDEVICECAPS((undefined2 *)&DAT_1078_13b0,0x5a);
  DELETEDC((undefined2 *)&DAT_1078_13b0,local_4,uVar1,uVar11);
  uVar1 = 10;
  puVar4 = (undefined2 *)&DAT_1078_13b0;
  iVar2 = MULDIV((undefined2 *)&DAT_1078_13b0,0x48,DAT_1078_100a);
  iVar3 = -iVar2;
  if (SBORROW2(0,iVar2)) {
    puVar4 = (undefined2 *)0x1070;
    iVar3 = FUN_1070_2888(0x13b0);
  }
  DAT_1078_0648 = iVar3;
  DAT_1078_100c = GETSTOCKOBJECT(puVar4,7,uVar1);
  DAT_1078_100e = GETSTOCKOBJECT((undefined2 *)&DAT_1078_13b0,5);
  DAT_1078_1010 = GETSTOCKOBJECT((undefined2 *)&DAT_1078_13b0,0xd);
  DAT_1078_1012 = LOADICON((undefined2 *)&DAT_1078_13b0,0,0);
  uVar5 = FUN_1050_09f4(&UNK_1050_09b1,'\x01',0x26);
  DAT_1078_1016 = (undefined2)((ulong)uVar5 >> 0x10);
  DAT_1078_1014 = (undefined2)uVar5;
  uVar5 = FUN_1050_09f4(&UNK_1050_09b1,'\x01',9);
  DAT_1078_101a = (undefined2)((ulong)uVar5 >> 0x10);
  DAT_1078_1018 = (undefined2)uVar5;
  DAT_1078_101c = FUN_1050_09f4(&UNK_1050_09b1,'\x01',0xb);
  DAT_1078_1064 = FUN_1070_3995(0x272,0x1068,'\x01');
  uVar5 = FUN_1070_3995(0x406e,0x1050,'\x01');
  DAT_1078_1026 = (undefined2)((ulong)uVar5 >> 0x10);
  DAT_1078_1024 = (undefined2)uVar5;
  uVar5 = FUN_1070_3995(0x406e,0x1050,'\x01');
  DAT_1078_102a = (undefined2)((ulong)uVar5 >> 0x10);
  DAT_1078_1028 = (undefined2)uVar5;
  uVar5 = FUN_1070_3995(0x406e,0x1050,'\x01');
  DAT_1078_102e = (undefined2)((ulong)uVar5 >> 0x10);
  DAT_1078_102c = (undefined2)uVar5;
  DAT_1078_1030 = (undefined4 *)FUN_1070_3995(0x406e,0x1050,'\x01');
  FUN_1050_40e0(DAT_1078_1030,DAT_1078_1012);
  DAT_1078_1020 = FUN_1070_3995(0x272,0x1068,'\x01');
  puVar6 = local_104;
  uVar7 = (undefined1)unaff_SS;
  uVar9 = (undefined1)((uint)unaff_SS >> 8);
  uVar8 = uVar7;
  uVar10 = uVar9;
  FUN_1070_07eb(0xf052,(undefined1 *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1070_348f(0xf,(byte *)0x10781034,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  puVar6 = local_104;
  uVar8 = uVar7;
  uVar10 = uVar9;
  FUN_1070_07eb(0xf053,(undefined1 *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1070_348f(0xf,(byte *)0x10781044,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  puVar6 = local_104;
  FUN_1070_07eb(0xf054,(undefined1 *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1070_348f(0xf,(byte *)0x10781054,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1068_0a31(0xdcd,0x1050,0xe30,0x1050,2,0x1050);
  return;
}


