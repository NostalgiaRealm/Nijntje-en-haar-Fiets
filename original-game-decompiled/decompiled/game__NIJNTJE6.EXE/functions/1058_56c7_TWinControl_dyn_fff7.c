
/* ==== TWinControl_dyn_fff7 @ 1058:56c7 ==== 
 * signature: char __stdcall16far TWinControl_dyn_fff7(undefined4 * param_1, char param_2)
 * body: 1058:56c7-1058:5748
 */

char __stdcall16far TWinControl_dyn_fff7(undefined4 *param_1,char param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int local_6;
  char local_3;
  
  uVar2 = TControl_dyn_fff7(param_1,param_2);
  local_3 = (char)uVar2;
  iVar3 = FUN_1058_3b05(param_1);
  local_6 = iVar3 + -1;
  if (SBORROW2(iVar3,1)) {
    local_6 = FUN_1070_2888(0x1058);
  }
  if (-1 < local_6) {
    while ((param_2 == '\0' || (local_3 == '\0'))) {
      FUN_1058_3a90(param_1,local_6);
      cVar1 = FUN_1070_3aaf();
      if ((cVar1 == '\0') && (local_3 == '\0')) {
        local_3 = '\0';
      }
      else {
        local_3 = '\x01';
      }
      if (local_6 == 0) {
        return local_3;
      }
      local_6 = local_6 + -1;
    }
  }
  return local_3;
}


