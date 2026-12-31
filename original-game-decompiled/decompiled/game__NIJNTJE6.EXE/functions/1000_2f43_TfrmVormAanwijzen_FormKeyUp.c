
/* ==== TfrmVormAanwijzen_FormKeyUp @ 1000:2f43 ==== 
 * signature: undefined __stdcall16far TfrmVormAanwijzen_FormKeyUp(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1000:2f43-1000:2fe5
 */

void __stdcall16far TfrmVormAanwijzen_FormKeyUp(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  
  FUN_1070_288e();
  if (DAT_1078_0fc1 == '\0') {
    DAT_1078_0d39 = 1;
    FUN_1000_2ee9(param_1);
  }
  else if (DAT_1078_0fc1 == '\x01') {
    if (*param_3 == 0x20) {
      DAT_1078_0d39 = 1;
      FUN_1000_2ee9(param_1);
    }
  }
  else if (DAT_1078_0fc1 == '\x02') {
    iVar1 = *param_3;
    if (iVar1 == 0x20) {
      FUN_1000_2ee9(param_1);
    }
    else if (iVar1 == 0x25) {
      FUN_1000_3220(param_1);
    }
    else if (iVar1 == 0x27) {
      FUN_1000_326d(param_1);
    }
    else if (iVar1 == 0x26) {
      FUN_1000_31f6(param_1);
    }
    else if (iVar1 == 0x28) {
      FUN_1000_310f(param_1);
    }
  }
  return;
}


