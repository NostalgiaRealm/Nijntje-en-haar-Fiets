
/* ==== FUN_1008_2ab8 @ 1008:2ab8 ==== 
 * signature: undefined __stdcall16far FUN_1008_2ab8(undefined4 param_1)
 * body: 1008:2ab8-1008:2af4
 */

void __stdcall16far FUN_1008_2ab8(undefined4 param_1)

{
  bool bVar1;
  
  FUN_1070_288e();
  bVar1 = FUN_1008_2d2f(param_1);
  if (!bVar1) {
    if (DAT_1078_0d54 < 3) {
      DAT_1078_0d54 = DAT_1078_0d54 + 1;
    }
    else {
      DAT_1078_0d54 = 1;
    }
    FUN_1008_2700(param_1,0x16);
  }
  return;
}


