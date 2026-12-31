
/* ==== TfrmVormAanwijzen_ImageFX3MouseUp @ 1000:37ef ==== 
 * signature: undefined __stdcall16far TfrmVormAanwijzen_ImageFX3MouseUp(undefined4 * param_1)
 * body: 1000:37ef-1000:3839
 */

void __stdcall16far TfrmVormAanwijzen_ImageFX3MouseUp(undefined4 *param_1)

{
  bool bVar1;
  char in_stack_0000000e;
  
  FUN_1070_288e();
  FUN_1030_125a();
  if ((((DAT_1078_0fc8 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_0fc3 == '\0')) &&
     (bVar1 = FUN_1000_32bf(param_1), !bVar1)) {
    DAT_1078_0d28 = 3;
    FUN_1000_3332(param_1);
  }
  return;
}


