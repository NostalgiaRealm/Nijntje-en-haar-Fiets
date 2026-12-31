
/* ==== FUN_1060_6cfb @ 1060:6cfb ==== 
 * signature: undefined __stdcall16far FUN_1060_6cfb(undefined4 param_1, byte * param_2)
 * body: 1060:6cfb-1060:6d54
 */

void __stdcall16far FUN_1060_6cfb(undefined4 param_1,byte *param_2)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_202 [256];
  byte local_102 [256];
  
  if (DAT_1078_0c46 == 0) {
    FUN_1070_348f(0xff,param_2,(byte *)*(undefined4 *)((int)param_1 + 0x4b));
  }
  else {
    GETWINDOWTEXT();
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_202);
    FUN_1070_0b99((byte *)CONCAT22(unaff_SS,local_102),pbVar1);
    FUN_1070_348f(0xff,param_2,pbVar1);
  }
  return;
}


