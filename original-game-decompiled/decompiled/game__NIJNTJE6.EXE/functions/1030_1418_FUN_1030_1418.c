
/* ==== FUN_1030_1418 @ 1030:1418 ==== 
 * signature: undefined __stdcall16near FUN_1030_1418(undefined2 param_1)
 * body: 1030:1418-1030:144f
 */

void FUN_1030_1418(undefined2 param_1)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  byte *pbVar2;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x1423;
  FUN_1070_288e();
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1070_07eb(param_1,pbVar2);
  puVar1 = (undefined4 *)FUN_1070_13a3(&UNK_1030_134f,'\x01',pbVar2);
  FUN_1070_3041(0x1070,puVar1);
  return;
}


