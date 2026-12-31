
/* ==== TfrmVormVolgen_FormKeyUp @ 1008:27d3 ==== 
 * signature: undefined __stdcall16far TfrmVormVolgen_FormKeyUp(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1008:27d3-1008:287c
 */

void __stdcall16far TfrmVormVolgen_FormKeyUp(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  
  FUN_1070_288e();
  if (DAT_1078_0fc1 != '\x03') {
    if (DAT_1078_0fc1 == '\0') {
      DAT_1078_0d5a = 1;
      FUN_1008_287d(param_1);
    }
    else if (DAT_1078_0fc1 == '\x01') {
      if (*param_3 == 0x20) {
        DAT_1078_0d5a = 1;
        FUN_1008_287d(param_1);
      }
    }
    else if (DAT_1078_0fc1 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        FUN_1008_287d(param_1);
      }
      else if (iVar1 == 0x25) {
        FUN_1008_2a7b(param_1);
      }
      else if (iVar1 == 0x27) {
        FUN_1008_2ab8(param_1);
      }
      else if (iVar1 == 0x26) {
        FUN_1008_2a51(param_1);
      }
      else if (iVar1 == 0x28) {
        FUN_1008_29ff(param_1);
      }
    }
  }
  return;
}


