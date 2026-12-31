
/* ==== FUN_1050_1178 @ 1050:1178 ==== 
 * signature: undefined __stdcall16far FUN_1050_1178(undefined4 param_1, byte * param_2)
 * body: 1050:1178-1050:11c5
 */

void __stdcall16far FUN_1050_1178(undefined4 param_1,byte *param_2)

{
  undefined2 unaff_SS;
  byte local_28 [6];
  byte local_22 [32];
  
  if (*param_2 != 0) {
    FUN_1050_0fc2(param_1,(undefined2 *)CONCAT22(unaff_SS,local_28));
    FUN_1070_393d(0,0x20,(byte *)CONCAT22(unaff_SS,local_22));
    FUN_1070_348f(0x1f,(byte *)CONCAT22(unaff_SS,local_22),param_2);
    FUN_1050_0fea((int)param_1,(int)((ulong)param_1 >> 0x10),(byte *)CONCAT22(unaff_SS,local_28));
  }
  return;
}


