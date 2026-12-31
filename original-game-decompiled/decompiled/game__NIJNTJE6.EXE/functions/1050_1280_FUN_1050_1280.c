
/* ==== FUN_1050_1280 @ 1050:1280 ==== 
 * signature: undefined __stdcall16far FUN_1050_1280(undefined4 param_1, undefined1 param_2)
 * body: 1050:1280-1050:12ab
 */

void __stdcall16far FUN_1050_1280(undefined4 param_1,undefined1 param_2)

{
  undefined2 unaff_SS;
  byte local_28 [4];
  undefined1 local_24;
  
  FUN_1050_0fc2(param_1,(undefined2 *)CONCAT22(unaff_SS,local_28));
  local_24 = param_2;
  FUN_1050_0fea((int)param_1,(int)((ulong)param_1 >> 0x10),(byte *)CONCAT22(unaff_SS,local_28));
  return;
}


