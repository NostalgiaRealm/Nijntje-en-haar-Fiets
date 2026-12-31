
/* ==== FUN_1068_23cf @ 1068:23cf ==== 
 * signature: undefined __stdcall16far FUN_1068_23cf(undefined4 * param_1, int param_2, int param_3)
 * body: 1068:23cf-1068:2424
 */

void __stdcall16far FUN_1068_23cf(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte local_102 [256];
  
  if ((param_2 != 0 || param_3 != 0) &&
     (puVar1 = (undefined2 *)((int)*param_1 + 4), lVar2 = (*(code *)*puVar1)(),
     lVar2 != CONCAT22(param_3,param_2))) {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1070_07eb(0xf004,pbVar4);
    puVar3 = (undefined4 *)FUN_1070_13a3(&UNK_1068_018f,'\x01',pbVar4);
    FUN_1070_3041(0x1070,puVar3);
  }
  return;
}


