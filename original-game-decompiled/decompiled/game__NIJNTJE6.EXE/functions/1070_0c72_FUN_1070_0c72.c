
/* ==== FUN_1070_0c72 @ 1070:0c72 ==== 
 * signature: undefined __stdcall16near FUN_1070_0c72(uint param_1, undefined1 * param_2, undefined2 param_3, int param_4)
 * body: 1070:0c72-1070:0ccd
 */

void FUN_1070_0c72(uint param_1,undefined1 *param_2,undefined2 param_3,int param_4)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_12a [256];
  undefined1 *local_2a;
  undefined1 local_22 [32];
  
  if (0x1f < param_1) {
    param_1 = 0x1f;
  }
  FUN_1070_09e5(param_1,(undefined1 *)CONCAT22(param_3,param_2),
                (undefined1 *)CONCAT22(unaff_SS,local_22));
  local_22[param_1] = 0;
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_12a);
  local_2a = local_22;
  FUN_1070_0810();
  FUN_1070_041e(pbVar1);
  return;
}


