
/* ==== FUN_1010_177b @ 1010:177b ==== 
 * signature: undefined __stdcall16far FUN_1010_177b(undefined4 param_1)
 * body: 1010:177b-1010:17b7
 */

void __stdcall16far FUN_1010_177b(undefined4 param_1)

{
  bool bVar1;
  
  FUN_1070_288e();
  bVar1 = FUN_1010_1dd0(param_1);
  if (!bVar1) {
    if (DAT_1078_0dd2 < 0xe) {
      DAT_1078_0dd2 = DAT_1078_0dd2 + 1;
    }
    else {
      DAT_1078_0dd2 = 1;
    }
    FUN_1010_1033(param_1,0x16);
  }
  return;
}


