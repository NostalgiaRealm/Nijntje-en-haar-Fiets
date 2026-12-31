
/* ==== FUN_1060_7508 @ 1060:7508 ==== 
 * signature: undefined __stdcall16far FUN_1060_7508(undefined2 param_1, undefined2 param_2, byte * param_3)
 * body: 1060:7508-1060:7529
 */

void __stdcall16far FUN_1060_7508(undefined2 param_1,undefined2 param_2,byte *param_3)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_102 [256];
  
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1070_2b86(0,pbVar1);
  FUN_1070_348f(0xff,param_3,pbVar1);
  return;
}


