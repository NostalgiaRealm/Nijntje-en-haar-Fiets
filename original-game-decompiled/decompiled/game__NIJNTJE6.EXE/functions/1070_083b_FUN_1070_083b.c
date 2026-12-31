
/* ==== FUN_1070_083b @ 1070:083b ==== 
 * signature: undefined __stdcall16near FUN_1070_083b(byte * param_1, byte * param_2, undefined2 param_3)
 * body: 1070:083b-1070:0860
 */

void FUN_1070_083b(byte *param_1,byte *param_2,undefined2 param_3)

{
  byte *pbVar1;
  
  pbVar1 = FUN_1070_0a95(0x4f,param_1,(byte *)CONCAT22(param_3,param_2));
  Ordinal_5(0x1070,param_2,param_3,(byte *)pbVar1,(int)((ulong)pbVar1 >> 0x10));
  return;
}


