
/* ==== FUN_1040_2ac9 @ 1040:2ac9 ==== 
 * signature: undefined __stdcall16far FUN_1040_2ac9(undefined4 param_1, undefined4 param_2)
 * body: 1040:2ac9-1040:2af0
 */

void __stdcall16far FUN_1040_2ac9(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  byte local_102 [256];
  
  pbVar2 = local_102;
  FUN_1068_3e46(param_2,(byte *)CONCAT22(unaff_SS,pbVar2));
  uVar1 = FUN_1040_2364((byte *)CONCAT22(unaff_SS,pbVar2));
  FUN_1040_2f5e(param_1,uVar1);
  return;
}


