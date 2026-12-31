
/* ==== FUN_1050_24d0 @ 1050:24d0 ==== 
 * signature: undefined __stdcall16near FUN_1050_24d0(undefined2 param_1)
 * body: 1050:24d0-1050:24fc
 */

void FUN_1050_24d0(undefined2 param_1)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  byte *pbVar2;
  byte local_102 [256];
  
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1070_07eb(param_1,pbVar2);
  puVar1 = (undefined4 *)FUN_1070_13a3(&UNK_1050_0033,'\x01',pbVar2);
  FUN_1070_3041(0x1070,puVar1);
  return;
}


