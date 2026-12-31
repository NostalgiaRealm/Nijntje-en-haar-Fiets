
/* ==== FUN_1000_1320 @ 1000:1320 ==== 
 * signature: undefined __stdcall16far FUN_1000_1320(undefined4 param_1)
 * body: 1000:1320-1000:1492
 */

void __stdcall16far FUN_1000_1320(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte *pbVar5;
  byte *pbVar6;
  byte local_602 [256];
  byte local_502 [256];
  byte local_402 [256];
  byte local_302 [256];
  byte local_202 [256];
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x132b;
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  iVar2 = FUN_1028_3315(*(undefined4 *)(iVar3 + 0x180));
  if ((char)iVar2 != '\x02') {
    DAT_1078_0d1e = 0;
    DAT_1078_0d1f = 0;
    pbVar6 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1070_3475((byte *)0x10780cca,pbVar6);
    FUN_1070_34f4((byte *)0x10701312,pbVar6);
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_202);
    FUN_1070_0734();
    FUN_1070_34f4(pbVar5,pbVar6);
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_302);
    FUN_1070_0734();
    FUN_1070_34f4(pbVar5,pbVar6);
    FUN_1070_34f4((byte *)0x1070131b,pbVar6);
    cVar1 = FUN_1070_08e6(pbVar6);
    if (cVar1 != '\0') {
      pbVar6 = (byte *)CONCAT22(unaff_SS,local_402);
      FUN_1070_3475((byte *)0x10780cca,pbVar6);
      FUN_1070_34f4((byte *)0x10701312,pbVar6);
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_502);
      FUN_1070_0734();
      FUN_1070_34f4(pbVar5,pbVar6);
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_602);
      FUN_1070_0734();
      FUN_1070_34f4(pbVar5,pbVar6);
      FUN_1070_34f4((byte *)0x1070131b,pbVar6);
      FUN_1070_348f(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x180) >> 0x10),
                                          (byte *)((int)*(undefined4 *)(iVar3 + 0x180) + 0x1cb)),
                    pbVar6);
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
    DAT_1078_0d1f = 1;
  }
  return;
}


