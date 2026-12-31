
/* ==== FUN_1050_47d3 @ 1050:47d3 ==== 
 * signature: undefined1 __stdcall16far FUN_1050_47d3(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1050:47d3-1050:4803;1050:4806-1050:4823
 */

undefined1 __stdcall16far FUN_1050_47d3(undefined2 param_1,undefined2 param_2,int param_3)

{
  int *piVar1;
  int local_8;
  int iStack_6;
  
  local_8 = DAT_1078_06fc;
  iStack_6 = DAT_1078_06fe;
  while( true ) {
    if (local_8 == 0 && iStack_6 == 0) {
      return 0;
    }
    if (param_3 == *(int *)(local_8 + 4)) break;
    piVar1 = (int *)(local_8 + 6);
    iStack_6 = *(int *)(local_8 + 8);
    local_8 = *piVar1;
  }
  return 1;
}


