
/* ==== FUN_1008_2d2f @ 1008:2d2f ==== 
 * signature: bool __stdcall16far FUN_1008_2d2f(undefined4 param_1)
 * body: 1008:2d2f-1008:2d69
 */

bool __stdcall16far FUN_1008_2d2f(undefined4 param_1)

{
  char cVar1;
  
  FUN_1070_288e();
  cVar1 = FUN_1020_3cbd(*(undefined4 *)((int)param_1 + 0x184));
  return DAT_1078_0fc9 != '\0' || cVar1 != '\0';
}


