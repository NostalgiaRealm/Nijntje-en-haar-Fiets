
/* ==== FUN_1010_173e @ 1010:173e ==== 
 * signature: undefined __stdcall16far FUN_1010_173e(undefined4 param_1)
 * body: 1010:173e-1010:177a
 */

void __stdcall16far FUN_1010_173e(undefined4 param_1)

{
  bool bVar1;
  
  FUN_1070_288e();
  bVar1 = FUN_1010_1dd0(param_1);
  if (!bVar1) {
    if (DAT_1078_0dd2 < 2) {
      DAT_1078_0dd2 = 0xe;
    }
    else {
      DAT_1078_0dd2 = DAT_1078_0dd2 + -1;
    }
    FUN_1010_1033(param_1,0x15);
  }
  return;
}


