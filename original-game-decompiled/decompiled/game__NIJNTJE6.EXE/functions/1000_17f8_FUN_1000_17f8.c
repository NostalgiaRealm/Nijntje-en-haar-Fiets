
/* ==== FUN_1000_17f8 @ 1000:17f8 ==== 
 * signature: undefined __stdcall16far FUN_1000_17f8(undefined4 param_1)
 * body: 1000:17f8-1000:1834
 */

void __stdcall16far FUN_1000_17f8(undefined4 param_1)

{
  char cVar1;
  
  FUN_1070_288e();
  cVar1 = FUN_1020_3cbd(*(undefined4 *)((int)param_1 + 0x184));
  if (cVar1 == '\0') {
    DAT_1078_0d1a = 1;
    FUN_1000_0aba(param_1,0x18);
    FUN_1000_0393(param_1);
  }
  return;
}


