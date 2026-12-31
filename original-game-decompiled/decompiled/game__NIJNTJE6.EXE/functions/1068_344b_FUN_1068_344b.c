
/* ==== FUN_1068_344b @ 1068:344b ==== 
 * signature: undefined __stdcall16far FUN_1068_344b(undefined4 param_1, byte * param_2)
 * body: 1068:344b-1068:34c1
 */

void __stdcall16far FUN_1068_344b(undefined4 param_1,byte *param_2)

{
  char cVar1;
  
  cVar1 = FUN_1068_3e8b(param_1);
  if (cVar1 == '\a') {
    FUN_1068_2f7a(param_1,1,0,param_2);
    FUN_1068_2f7a(param_1,(uint)*param_2,0,
                  (byte *)CONCAT22((int)((ulong)param_2 >> 0x10),(byte *)param_2 + 1));
  }
  else if (cVar1 == '\b') {
    FUN_1070_348f(0xff,param_2,&UNK_1068_3440);
  }
  else if (cVar1 == '\t') {
    FUN_1070_348f(0xff,param_2,&UNK_1068_3446);
  }
  return;
}


