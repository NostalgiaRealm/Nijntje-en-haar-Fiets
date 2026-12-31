
/* ==== FUN_1068_30d5 @ 1068:30d5 ==== 
 * signature: undefined __stdcall16near FUN_1068_30d5(int param_1)
 * body: 1068:30d5-1068:3135;1068:3187-1068:318a
 */

void FUN_1068_30d5(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  ulong uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined2 *puVar6;
  undefined2 uStack_10e;
  undefined1 *puStack_10c;
  undefined2 uStack_10a;
  byte local_102 [256];
  
  puStack_10c = &stack0xfffe;
  uStack_10a = 0x30cb;
  uStack_10e = DAT_1078_0c28;
  uVar2 = (undefined2)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10);
  iVar1 = (int)*(undefined4 *)(param_1 + 6);
  puVar6 = (undefined2 *)
           CONCAT22(*(undefined2 *)(iVar1 + 0x14),(undefined2 *)*(undefined2 *)(iVar1 + 0x12));
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  DAT_1078_0c28 = &uStack_10e;
  FUN_1068_3e0d(*(undefined4 *)(param_1 + 6),pbVar5);
  uVar3 = FUN_1068_07fb(pbVar5,puVar6);
  iVar1 = (int)uVar3;
  uVar4 = (*(code *)*(undefined2 *)(iVar1 + 0x2c))();
  *(undefined2 *)(param_1 + -4) = (int)uVar4;
  *(undefined2 *)(param_1 + -2) = (int)((ulong)uVar4 >> 0x10);
  DAT_1078_0c28 = (undefined2 *)iVar1;
  return;
}


