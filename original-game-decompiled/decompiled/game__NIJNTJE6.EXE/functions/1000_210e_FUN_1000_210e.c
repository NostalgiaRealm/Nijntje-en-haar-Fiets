
/* ==== FUN_1000_210e @ 1000:210e ==== 
 * signature: undefined __stdcall16far FUN_1000_210e(undefined2 param_1, undefined2 param_2, byte * param_3, undefined1 param_4, int param_5, byte * param_6)
 * body: 1000:210e-1000:2226
 */

void __stdcall16far
FUN_1000_210e(undefined2 param_1,undefined2 param_2,byte *param_3,undefined1 param_4,int param_5,
             byte *param_6)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  byte *pbVar5;
  byte local_30e [256];
  byte local_20e [256];
  byte local_10e [6];
  byte local_108 [6];
  byte local_102;
  byte abStack_101 [251];
  undefined2 uStack_6;
  
  uStack_6 = 0x2119;
  FUN_1070_288e();
  pbVar3 = (byte *)param_3;
  local_102 = *param_3;
  pbVar1 = abStack_101;
  for (uVar2 = (uint)local_102; pbVar3 = pbVar3 + 1, uVar2 != 0; uVar2 = uVar2 - 1) {
    pbVar4 = pbVar1;
    pbVar1 = pbVar1 + 1;
    *pbVar4 = *pbVar3;
  }
  if (param_5 < 10) {
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_30e);
    FUN_1070_3475((byte *)0x107020fe,pbVar5);
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_20e);
    FUN_1070_0734();
    FUN_1070_34f4(pbVar4,pbVar5);
    FUN_1070_348f(5,(byte *)CONCAT22(unaff_SS,local_108),pbVar5);
  }
  else {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_20e);
    FUN_1070_0734();
    FUN_1070_348f(5,(byte *)CONCAT22(unaff_SS,local_108),pbVar4);
  }
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_30e);
  FUN_1070_3475((byte *)0x107020fe,pbVar5);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_20e);
  FUN_1070_0734();
  FUN_1070_34f4(pbVar4,pbVar5);
  FUN_1070_348f(5,(byte *)CONCAT22(unaff_SS,local_10e),pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_20e);
  FUN_1070_3475(&DAT_1078_0e5c,pbVar5);
  FUN_1070_34f4((byte *)0x10702100,pbVar5);
  FUN_1070_34f4((byte *)CONCAT22(unaff_SS,local_108),pbVar5);
  FUN_1070_34f4((byte *)CONCAT22(unaff_SS,local_10e),pbVar5);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_30e);
  FUN_1070_3591(param_4,pbVar4);
  FUN_1070_34f4(pbVar4,pbVar5);
  FUN_1070_34f4((byte *)CONCAT22(unaff_SS,&local_102),pbVar5);
  FUN_1070_34f4((byte *)0x10702109,pbVar5);
  FUN_1070_348f(0x4f,param_6,pbVar5);
  return;
}


