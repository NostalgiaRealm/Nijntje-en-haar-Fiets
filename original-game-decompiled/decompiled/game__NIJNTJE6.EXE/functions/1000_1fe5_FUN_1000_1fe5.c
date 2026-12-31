
/* ==== FUN_1000_1fe5 @ 1000:1fe5 ==== 
 * signature: undefined __stdcall16far FUN_1000_1fe5(undefined2 param_1, undefined2 param_2, undefined1 param_3, int param_4, int param_5, byte * param_6)
 * body: 1000:1fe5-1000:20fd
 */

void __stdcall16far
FUN_1000_1fe5(undefined2 param_1,undefined2 param_2,undefined1 param_3,int param_4,int param_5,
             byte *param_6)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte *pbVar2;
  byte local_20e [256];
  byte local_10e [256];
  byte local_e [6];
  byte local_8 [2];
  undefined2 uStack_6;
  
  uStack_6 = 0x1ff0;
  FUN_1070_288e();
  if (param_5 < 10) {
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_20e);
    FUN_1070_3475((byte *)0x10701fd6,pbVar2);
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_10e);
    FUN_1070_0734();
    FUN_1070_34f4(pbVar1,pbVar2);
    FUN_1070_348f(5,(byte *)CONCAT22(unaff_SS,local_8),pbVar2);
  }
  else {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_10e);
    FUN_1070_0734();
    FUN_1070_348f(5,(byte *)CONCAT22(unaff_SS,local_8),pbVar1);
  }
  if (param_4 < 10) {
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_20e);
    FUN_1070_3475((byte *)0x10701fd6,pbVar2);
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_10e);
    FUN_1070_0734();
    FUN_1070_34f4(pbVar1,pbVar2);
    FUN_1070_348f(5,(byte *)CONCAT22(unaff_SS,local_e),pbVar2);
  }
  else {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_10e);
    FUN_1070_0734();
    FUN_1070_348f(5,(byte *)CONCAT22(unaff_SS,local_e),pbVar1);
  }
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_10e);
  FUN_1070_3475(&DAT_1078_0e5c,pbVar2);
  FUN_1070_34f4((byte *)0x10701fd8,pbVar2);
  FUN_1070_34f4((byte *)CONCAT22(unaff_SS,local_8),pbVar2);
  FUN_1070_34f4((byte *)CONCAT22(unaff_SS,local_e),pbVar2);
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_20e);
  FUN_1070_3591(param_3,pbVar1);
  FUN_1070_34f4(pbVar1,pbVar2);
  FUN_1070_34f4((byte *)0x10701fe0,pbVar2);
  FUN_1070_348f(0x4f,param_6,pbVar2);
  return;
}


