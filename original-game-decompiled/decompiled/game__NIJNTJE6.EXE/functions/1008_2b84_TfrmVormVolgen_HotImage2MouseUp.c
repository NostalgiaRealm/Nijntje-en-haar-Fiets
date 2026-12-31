
/* ==== TfrmVormVolgen_HotImage2MouseUp @ 1008:2b84 ==== 
 * signature: undefined __stdcall16far TfrmVormVolgen_HotImage2MouseUp(undefined4 param_1)
 * body: 1008:2b84-1008:2bc8
 */

void __stdcall16far TfrmVormVolgen_HotImage2MouseUp(undefined4 param_1)

{
  bool bVar1;
  char in_stack_0000000e;
  
  FUN_1070_288e();
  FUN_1030_125a();
  if ((((DAT_1078_0fc8 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_0fc3 == '\0')) &&
     (bVar1 = FUN_1008_2d2f(param_1), !bVar1)) {
    FUN_1008_2a51(param_1);
  }
  return;
}


