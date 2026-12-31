
/* ==== TfrmVormSchaduwen_Timer1Timer @ 1010:13b7 ==== 
 * signature: undefined __stdcall16far TfrmVormSchaduwen_Timer1Timer(undefined4 * param_1)
 * body: 1010:13b7-1010:1444;1010:1447-1010:145d
 */

void __stdcall16far TfrmVormSchaduwen_Timer1Timer(undefined4 *param_1)

{
  bool bVar1;
  int local_6;
  
  FUN_1070_288e();
  FUN_1040_1593(((undefined4 *)param_1)[0x68],'\0');
  while (bVar1 = FUN_1010_1dd0(param_1), bVar1) {
    FUN_1060_6fd0(DAT_1078_111e);
  }
  bVar1 = true;
  local_6 = 1;
  while( true ) {
    if (*(int *)(local_6 * 2 + 0xdd2) == 0) {
      bVar1 = false;
    }
    if (*(int *)(local_6 * 2 + 0xdda) == 0) {
      bVar1 = false;
    }
    if (local_6 == 4) break;
    local_6 = local_6 + 1;
  }
  if (bVar1) {
    if ((DAT_1078_0dee == '\0') || (DAT_1078_0dd2 != 0xe)) {
      FUN_1010_177b(param_1);
    }
    else {
      FUN_1010_15ab(param_1);
    }
  }
  return;
}


