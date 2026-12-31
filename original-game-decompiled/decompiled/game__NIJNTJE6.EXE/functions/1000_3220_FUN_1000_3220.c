
/* ==== FUN_1000_3220 @ 1000:3220 ==== 
 * signature: undefined __stdcall16far FUN_1000_3220(undefined4 param_1)
 * body: 1000:3220-1000:326c
 */

void __stdcall16far FUN_1000_3220(undefined4 param_1)

{
  bool bVar1;
  
  FUN_1070_288e();
  bVar1 = FUN_1000_32bf(param_1);
  if (!bVar1) {
    if (DAT_1078_0d24 < 2) {
      DAT_1078_0d24 = 2;
    }
    else {
      DAT_1078_0d24 = DAT_1078_0d24 + -1;
    }
    DAT_1078_0d26 = 1;
    FUN_1000_2a83(param_1);
    FUN_1000_2d5e(param_1,0x15);
  }
  return;
}


