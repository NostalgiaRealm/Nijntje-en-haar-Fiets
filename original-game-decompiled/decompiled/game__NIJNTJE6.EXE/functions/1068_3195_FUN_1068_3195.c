
/* ==== FUN_1068_3195 @ 1068:3195 ==== 
 * signature: undefined __stdcall16near FUN_1068_3195(int param_1)
 * body: 1068:3195-1068:31f1;1068:3251-1068:3254
 */

void FUN_1068_3195(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  undefined2 uStack_14e;
  undefined1 *puStack_14c;
  undefined2 uStack_14a;
  byte local_142 [256];
  byte local_42 [64];
  
  puStack_14c = &stack0xfffe;
  uStack_14a = 0x318b;
  uStack_14e = DAT_1078_0c28;
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_142);
  DAT_1078_0c28 = (undefined4 *)&uStack_14e;
  FUN_1068_3e0d(*(undefined4 *)(param_1 + 6),pbVar4);
  FUN_1070_348f(0x3f,(byte *)CONCAT22(unaff_SS,local_42),pbVar4);
  puVar2 = (undefined4 *)*(undefined4 *)(param_1 + 6);
  puVar3 = (undefined4 *)puVar2;
  puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
  (*(code *)*puVar1)(0x1070,puVar3,(int)((ulong)puVar2 >> 0x10),0x3f,local_42);
  DAT_1078_0c28 = puVar3;
  return;
}


