
/* ==== FUN_1060_1778 @ 1060:1778 ==== 
 * signature: long __stdcall16far FUN_1060_1778(undefined4 param_1)
 * body: 1060:1778-1060:17f1
 */

long __stdcall16far FUN_1060_1778(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  byte *pbVar2;
  byte local_20e [256];
  byte *local_10e;
  byte local_106 [256];
  long local_6;
  
  local_6 = FUN_1060_171f(param_1);
  if (local_6 == 0) {
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_20e);
    FUN_1068_504d(param_1,(byte *)CONCAT22(unaff_SS,local_106));
    local_10e = local_106;
    FUN_1070_0810();
    puVar1 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0052,'\x01',pbVar2);
    FUN_1070_3041(0x1070,puVar1);
  }
  return local_6;
}


