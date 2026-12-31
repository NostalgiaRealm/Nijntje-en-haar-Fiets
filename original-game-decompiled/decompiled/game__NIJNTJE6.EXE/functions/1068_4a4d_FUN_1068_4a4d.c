
/* ==== FUN_1068_4a4d @ 1068:4a4d ==== 
 * signature: undefined __stdcall16far FUN_1068_4a4d(undefined4 param_1, byte * param_2)
 * body: 1068:4a4d-1068:4a7c
 */

void __stdcall16far FUN_1068_4a4d(undefined4 param_1,byte *param_2)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_102 [256];
  
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1070_3475((byte *)CONCAT22((int)((ulong)param_1 >> 0x10),(byte *)((int)param_1 + 0x16)),pbVar1
               );
  FUN_1070_34f4(param_2,pbVar1);
  FUN_1068_4a7d(param_1,pbVar1);
  return;
}


