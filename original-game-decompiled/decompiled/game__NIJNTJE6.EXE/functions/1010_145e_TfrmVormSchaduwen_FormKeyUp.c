
/* ==== TfrmVormSchaduwen_FormKeyUp @ 1010:145e ==== 
 * signature: undefined __stdcall16far TfrmVormSchaduwen_FormKeyUp(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1010:145e-1010:1507
 */

void __stdcall16far TfrmVormSchaduwen_FormKeyUp(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  
  FUN_1070_288e();
  if (DAT_1078_0fc1 != '\x03') {
    if (DAT_1078_0fc1 == '\0') {
      DAT_1078_0dee = 1;
      FUN_1010_1508(param_1);
    }
    else if (DAT_1078_0fc1 == '\x01') {
      if (*param_3 == 0x20) {
        DAT_1078_0dee = 1;
        FUN_1010_1508(param_1);
      }
    }
    else if (DAT_1078_0fc1 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        FUN_1010_1508(param_1);
      }
      else if (iVar1 == 0x25) {
        FUN_1010_173e(param_1);
      }
      else if (iVar1 == 0x27) {
        FUN_1010_177b(param_1);
      }
      else if (iVar1 == 0x26) {
        FUN_1010_1714(param_1);
      }
      else if (iVar1 == 0x28) {
        FUN_1010_15ab(param_1);
      }
    }
  }
  return;
}


