
/* ==== FUN_1050_1158 @ 1050:1158 ==== 
 * signature: undefined __stdcall16far FUN_1050_1158(undefined4 param_1, byte * param_2)
 * body: 1050:1158-1050:1177
 */

void __stdcall16far FUN_1050_1158(undefined4 param_1,byte *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  FUN_1070_348f(0x1f,param_2,
                (byte *)CONCAT22((int)((ulong)uVar1 >> 0x10),(byte *)((int)uVar1 + 0x10)));
  return;
}


