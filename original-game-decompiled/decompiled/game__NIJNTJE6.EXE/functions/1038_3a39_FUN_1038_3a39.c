
/* ==== FUN_1038_3a39 @ 1038:3a39 ==== 
 * signature: uint __stdcall16far FUN_1038_3a39(undefined4 * param_1)
 * body: 1038:3a39-1038:3a7e
 */

uint __stdcall16far FUN_1038_3a39(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 unaff_SS;
  byte *pbVar3;
  byte *pbVar4;
  byte local_204 [256];
  byte local_104 [258];
  
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_104);
  FUN_1058_1e00(param_1,pbVar4);
  pbVar3 = (byte *)CONCAT22(unaff_SS,local_204);
  FUN_1070_07eb(*(undefined2 *)(*(char *)((int)(undefined4 *)param_1 + 0xe9) * 2 + 0x310),pbVar3);
  uVar1 = FUN_1070_05f8(pbVar3,pbVar4);
  uVar2 = uVar1 & 0xff00;
  if (uVar1 != 0) {
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}


