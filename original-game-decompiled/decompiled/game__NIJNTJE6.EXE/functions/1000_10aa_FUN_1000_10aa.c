
/* ==== FUN_1000_10aa @ 1000:10aa ==== 
 * signature: undefined __stdcall16far FUN_1000_10aa(undefined4 param_1)
 * body: 1000:10aa-1000:1311
 */

void __stdcall16far FUN_1000_10aa(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte *pbVar5;
  undefined2 uVar6;
  byte *pbVar7;
  undefined2 uVar8;
  byte local_602 [256];
  byte local_502 [256];
  byte local_402 [256];
  byte local_302 [256];
  byte local_202 [256];
  byte local_102 [220];
  undefined1 local_26 [5];
  char local_21;
  undefined2 uStack_6;
  
  uStack_6 = 0x10b5;
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  iVar2 = FUN_1028_3315(*(undefined4 *)(iVar3 + 0x180));
  if (((char)iVar2 != '\x02') && (DAT_1078_0d1f != '\0')) {
    DAT_1078_0d1e = 1;
    DAT_1078_0d1f = '\0';
    FUN_1020_0cc5(*(undefined4 *)(iVar3 + 0x1a4),DAT_1078_0cc8,
                  (undefined1 *)CONCAT22(unaff_SS,local_26));
    if (local_21 == '.') {
      FUN_1020_032d((undefined4 *)*(undefined4 *)(iVar3 + 0x1a4),DAT_1078_0cc8);
      DAT_1078_0cc8 = DAT_1078_0cc8 + 1;
    }
    if (DAT_1078_0fc2 != '\0') {
      if (DAT_1078_0fc2 == '\x01') {
        pbVar7 = local_102;
        uVar8 = unaff_SS;
        FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar7));
        FUN_1070_34f4((byte *)0x10701092,(byte *)CONCAT22(uVar8,pbVar7));
        pbVar5 = local_202;
        uVar6 = unaff_SS;
        FUN_1070_0734();
        FUN_1070_34f4((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT22(uVar8,pbVar7));
        FUN_1070_34f4((byte *)0x1070109b,(byte *)CONCAT22(uVar8,pbVar7));
        cVar1 = FUN_1070_08e6((byte *)CONCAT22(uVar8,pbVar7));
        if (cVar1 != '\0') {
          pbVar7 = local_302;
          uVar6 = unaff_SS;
          FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar7));
          FUN_1070_34f4((byte *)0x10701092,(byte *)CONCAT22(uVar6,pbVar7));
          pbVar5 = local_402;
          FUN_1070_0734();
          FUN_1070_34f4((byte *)CONCAT22(unaff_SS,pbVar5),(byte *)CONCAT22(uVar6,pbVar7));
          FUN_1070_34f4((byte *)0x1070109b,(byte *)CONCAT22(uVar6,pbVar7));
          FUN_1070_348f(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x180) >> 0x10),
                                              (byte *)((int)*(undefined4 *)(iVar3 + 0x180) + 0x1cb))
                        ,(byte *)CONCAT22(uVar6,pbVar7));
        }
      }
      else if (DAT_1078_0fc2 == '\x02') {
        pbVar7 = local_102;
        uVar8 = unaff_SS;
        FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar7));
        FUN_1070_34f4((byte *)0x107010a1,(byte *)CONCAT22(uVar8,pbVar7));
        pbVar5 = local_202;
        uVar6 = unaff_SS;
        FUN_1070_0734();
        FUN_1070_34f4((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT22(uVar8,pbVar7));
        pbVar5 = local_302;
        uVar6 = unaff_SS;
        FUN_1070_0734();
        FUN_1070_34f4((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT22(uVar8,pbVar7));
        FUN_1070_34f4((byte *)0x1070109b,(byte *)CONCAT22(uVar8,pbVar7));
        cVar1 = FUN_1070_08e6((byte *)CONCAT22(uVar8,pbVar7));
        if (cVar1 != '\0') {
          pbVar7 = local_402;
          uVar8 = unaff_SS;
          FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar7));
          FUN_1070_34f4((byte *)0x107010a1,(byte *)CONCAT22(uVar8,pbVar7));
          pbVar5 = local_502;
          uVar6 = unaff_SS;
          FUN_1070_0734();
          FUN_1070_34f4((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT22(uVar8,pbVar7));
          pbVar5 = local_602;
          FUN_1070_0734();
          FUN_1070_34f4((byte *)CONCAT22(unaff_SS,pbVar5),(byte *)CONCAT22(uVar8,pbVar7));
          FUN_1070_34f4((byte *)0x1070109b,(byte *)CONCAT22(uVar8,pbVar7));
          FUN_1070_348f(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x180) >> 0x10),
                                              (byte *)((int)*(undefined4 *)(iVar3 + 0x180) + 0x1cb))
                        ,(byte *)CONCAT22(uVar8,pbVar7));
        }
      }
    }
    FUN_1028_1a73((undefined4 *)*(undefined4 *)(iVar3 + 0x180));
    iVar2 = FUN_1028_3315(*(undefined4 *)(iVar3 + 0x180));
    if ((char)iVar2 == '\x02') {
      FUN_1028_217f((undefined4 *)*(undefined4 *)(iVar3 + 0x180));
    }
    while (cVar1 = FUN_1020_3cbd(*(undefined4 *)(iVar3 + 0x184)), cVar1 != '\0') {
      FUN_1060_6fd0(DAT_1078_111e);
    }
    if ((DAT_1078_0fc0 != '\0') && (*(int *)(iVar3 + 0x1aa) <= DAT_1078_0fae)) {
      FUN_1028_1e99((undefined4 *)*(undefined4 *)(iVar3 + 0x180));
    }
  }
  return;
}


