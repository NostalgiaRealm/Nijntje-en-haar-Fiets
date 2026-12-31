
/* ==== FUN_1068_06df @ 1068:06df ==== 
 * signature: undefined __stdcall16near FUN_1068_06df(undefined4 param_1)
 * body: 1068:06df-1068:0723
 */

void FUN_1068_06df(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  byte *pbVar2;
  byte local_10a [256];
  undefined4 local_a;
  undefined1 local_6;
  
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_10a);
  local_6 = 4;
  local_a = param_1;
  FUN_1070_0810();
  puVar1 = (undefined4 *)FUN_1070_13a3(&UNK_1068_01bb,'\x01',pbVar2);
  FUN_1070_3041(0x1070,puVar1);
  return;
}


