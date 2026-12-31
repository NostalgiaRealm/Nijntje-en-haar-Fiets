
/* ==== TfrmVormSchaduwen_ImageFX1MouseUp @ 1010:1891 ==== 
 * signature: undefined __stdcall16far TfrmVormSchaduwen_ImageFX1MouseUp(undefined4 * param_1)
 * body: 1010:1891-1010:18da
 */

void __stdcall16far TfrmVormSchaduwen_ImageFX1MouseUp(undefined4 *param_1)

{
  char in_stack_0000000e;
  
  FUN_1070_288e();
  FUN_1030_125a();
  if ((((DAT_1078_0fc8 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_0fc3 == '\0')) &&
     (DAT_1078_0e10 == '\0')) {
    FUN_1010_1ebf((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),1);
    FUN_1010_0787(param_1);
  }
  return;
}


