
/* ==== FUN_1008_2a7b @ 1008:2a7b ==== 
 * signature: undefined __stdcall16far FUN_1008_2a7b(undefined4 param_1)
 * body: 1008:2a7b-1008:2ab7
 */

void __stdcall16far FUN_1008_2a7b(undefined4 param_1)

{
  bool bVar1;
  
  FUN_1070_288e();
  bVar1 = FUN_1008_2d2f(param_1);
  if (!bVar1) {
    if (DAT_1078_0d54 < 2) {
      DAT_1078_0d54 = 3;
    }
    else {
      DAT_1078_0d54 = DAT_1078_0d54 + -1;
    }
    FUN_1008_2700(param_1,0x15);
  }
  return;
}


