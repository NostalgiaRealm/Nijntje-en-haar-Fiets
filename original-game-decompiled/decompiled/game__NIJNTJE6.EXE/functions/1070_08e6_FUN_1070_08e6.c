
/* ==== FUN_1070_08e6 @ 1070:08e6 ==== 
 * signature: undefined1 __stdcall16far FUN_1070_08e6(byte * param_1)
 * body: 1070:08e6-1070:090d
 */

bool __stdcall16far FUN_1070_08e6(byte *param_1)

{
  long lVar1;
  
  lVar1 = FUN_1070_08b0((byte *)param_1,(int)((ulong)param_1 >> 0x10));
  return lVar1 != -1;
}


