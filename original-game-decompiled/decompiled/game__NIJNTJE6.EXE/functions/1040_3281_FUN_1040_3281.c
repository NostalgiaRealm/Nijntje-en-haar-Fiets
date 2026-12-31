
/* ==== FUN_1040_3281 @ 1040:3281 ==== 
 * signature: undefined __stdcall16far FUN_1040_3281(undefined4 param_1, int param_2, int param_3)
 * body: 1040:3281-1040:32d3
 */

void __stdcall16far FUN_1040_3281(undefined4 param_1,int param_2,int param_3)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  byte *pbVar2;
  byte local_104 [256];
  int local_4;
  
  local_4 = FUN_1040_322e(param_1,param_2,param_3);
  if (local_4 == -1) {
    pbVar2 = local_104;
    FUN_1070_07eb(0xf031,(byte *)CONCAT22(unaff_SS,pbVar2));
    puVar1 = (undefined4 *)FUN_1070_13a3(&UNK_1040_1b5d,'\x01',(byte *)CONCAT22(unaff_SS,pbVar2));
    FUN_1070_3041(0x1070,puVar1);
  }
  FUN_1040_316f(param_1,local_4);
  return;
}


