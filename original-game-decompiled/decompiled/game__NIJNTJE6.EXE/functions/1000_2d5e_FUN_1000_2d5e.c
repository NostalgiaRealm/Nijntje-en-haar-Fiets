
/* ==== FUN_1000_2d5e @ 1000:2d5e ==== 
 * signature: undefined __stdcall16far FUN_1000_2d5e(undefined4 param_1, undefined1 param_2)
 * body: 1000:2d5e-1000:2ee8
 */

void __stdcall16far FUN_1000_2d5e(undefined4 param_1,undefined1 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte *pbVar5;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x2d69;
  FUN_1070_288e();
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1000_1fe5(iVar3,uVar4,DAT_1078_0d2e,DAT_1078_0d32,DAT_1078_0d24,pbVar5);
  FUN_1020_196b((undefined4 *)*(undefined4 *)(iVar3 + 0x180),pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1000_1fe5(iVar3,uVar4,DAT_1078_0d2f,DAT_1078_0d34,DAT_1078_0d24,pbVar5);
  FUN_1020_196b((undefined4 *)*(undefined4 *)(iVar3 + 0x184),pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1000_1fe5(iVar3,uVar4,DAT_1078_0d30,DAT_1078_0d36,DAT_1078_0d24,pbVar5);
  FUN_1020_196b((undefined4 *)*(undefined4 *)(iVar3 + 0x188),pbVar5);
  *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x180) + 200) = param_2;
  *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x184) + 200) = param_2;
  *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x188) + 200) = param_2;
  FUN_1020_1b30((undefined4 *)*(undefined4 *)(iVar3 + 0x180));
  FUN_1020_1b30((undefined4 *)*(undefined4 *)(iVar3 + 0x184));
  FUN_1020_1b30((undefined4 *)*(undefined4 *)(iVar3 + 0x188));
  while( true ) {
    bVar1 = FUN_1000_32bf(param_1);
    if (!bVar1) break;
    FUN_1060_6fd0(DAT_1078_111e);
  }
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1000_210e(iVar3,uVar4,&UNK_1000_2d5d,*(undefined1 *)(DAT_1078_0d2a + 0xd2d),DAT_1078_0d24,
                pbVar5);
  FUN_1070_348f(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x1a0) >> 0x10),
                                      (byte *)((int)*(undefined4 *)(iVar3 + 0x1a0) + 0x1cb)),pbVar5)
  ;
  FUN_1028_1a73((undefined4 *)*(undefined4 *)(iVar3 + 0x1a0));
  iVar2 = FUN_1028_3315(*(undefined4 *)(iVar3 + 0x1a0));
  if ((char)iVar2 == '\x02') {
    FUN_1028_217f((undefined4 *)*(undefined4 *)(iVar3 + 0x1a0));
  }
  if (DAT_1078_0fc0 != '\0') {
    FUN_1028_1e99((undefined4 *)*(undefined4 *)(iVar3 + 0x1a0));
  }
  return;
}


