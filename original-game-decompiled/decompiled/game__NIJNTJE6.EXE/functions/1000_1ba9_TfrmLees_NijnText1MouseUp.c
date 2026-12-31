
/* ==== TfrmLees_NijnText1MouseUp @ 1000:1ba9 ==== 
 * signature: undefined __stdcall16far TfrmLees_NijnText1MouseUp(undefined4 param_1)
 * body: 1000:1ba9-1000:1cdb
 */

void __stdcall16far TfrmLees_NijnText1MouseUp(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  char in_stack_0000000e;
  byte *pbVar5;
  byte local_306 [256];
  undefined4 *local_206;
  undefined2 uStack_204;
  byte local_202 [508];
  undefined2 uStack_6;
  
  uStack_6 = 0x1bb4;
  FUN_1070_288e();
  FUN_1030_125a();
  if (((DAT_1078_0fc8 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_0fc3 == '\0')) {
    DAT_1078_0cc8 = 1000;
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_202);
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar3 = (int)param_1;
    FUN_1070_3475((byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x1a4) >> 0x10),
                                   (byte *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0xbdd)),pbVar5);
    FUN_1070_34f4((byte *)&UINT_1070_1b95,pbVar5);
    FUN_1070_34f4((byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x1a4) >> 0x10),
                                   (byte *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0xcdd)),pbVar5);
    FUN_1058_1e39((undefined4 *)*(undefined4 *)(iVar3 + 0x19c),pbVar5);
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_202);
    FUN_1070_3475((byte *)0x10780cca,pbVar5);
    FUN_1070_34f4((byte *)&UINT_1070_1b97,pbVar5);
    FUN_1070_34f4((byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x1a4) >> 0x10),
                                   (byte *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0xcdd)),pbVar5);
    FUN_1070_34f4((byte *)((long)&UINT_1070_1ba3 + 1),pbVar5);
    cVar2 = FUN_1070_08e6(pbVar5);
    if (cVar2 != '\0') {
      puVar1 = (undefined4 *)*(undefined4 *)(iVar3 + 0x180);
      uStack_204 = (undefined2)((ulong)puVar1 >> 0x10);
      local_206 = (undefined4 *)puVar1;
      FUN_1028_217f(puVar1);
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_306);
      FUN_1070_3475((byte *)0x10780cca,pbVar5);
      FUN_1070_34f4((byte *)&UINT_1070_1b97,pbVar5);
      FUN_1070_34f4((byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x1a4) >> 0x10),
                                     (byte *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0xcdd)),pbVar5);
      FUN_1070_34f4((byte *)((long)&UINT_1070_1ba3 + 1),pbVar5);
      FUN_1070_348f(0xff,(byte *)CONCAT22(uStack_204,(byte *)((int)local_206 + 0x1cb)),pbVar5);
      FUN_1028_1a73((undefined4 *)CONCAT22(uStack_204,local_206));
      FUN_1028_1e99((undefined4 *)CONCAT22(uStack_204,local_206));
    }
  }
  return;
}


