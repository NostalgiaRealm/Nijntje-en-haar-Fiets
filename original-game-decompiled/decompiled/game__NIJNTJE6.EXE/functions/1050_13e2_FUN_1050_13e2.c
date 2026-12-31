
/* ==== FUN_1050_13e2 @ 1050:13e2 ==== 
 * signature: undefined __stdcall16far FUN_1050_13e2(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1050:13e2-1050:1413
 */

void __stdcall16far FUN_1050_13e2(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  byte local_c [2];
  undefined2 local_a;
  undefined2 local_8;
  
  FUN_1050_137a(param_1,(undefined2 *)CONCAT22(unaff_SS,local_c));
  local_a = param_2;
  local_8 = param_3;
  FUN_1050_13a2((int)param_1,(int)((ulong)param_1 >> 0x10),(byte *)CONCAT22(unaff_SS,local_c));
  return;
}


