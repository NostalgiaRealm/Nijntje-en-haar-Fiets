
/* ==== FUN_1040_2c0f @ 1040:2c0f ==== 
 * signature: undefined __stdcall16far FUN_1040_2c0f(undefined4 param_1, undefined4 param_2)
 * body: 1040:2c0f-1040:2c32
 */

void __stdcall16far FUN_1040_2c0f(undefined4 param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_102 [256];
  
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1040_20a9(*(uint *)((int)param_1 + 0x2f),pbVar1);
  FUN_1068_4aa5(param_2,pbVar1);
  return;
}


