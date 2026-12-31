
/* ==== TfrmOptions_Button3Click @ 1010:3222 ==== 
 * signature: undefined __stdcall16far TfrmOptions_Button3Click(undefined4 param_1)
 * body: 1010:3222-1010:327f
 */

void __stdcall16far TfrmOptions_Button3Click(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1070_288e();
  uVar2 = *(undefined4 *)((int)param_1 + 0x17c);
  iVar1 = *(int *)((int)uVar2 + 0xee);
  if (iVar1 == 0) {
    FUN_1060_7498(DAT_1078_111e,0x10703205);
  }
  else if (iVar1 == 1) {
    FUN_1060_7498(DAT_1078_111e,0x10703211);
  }
  else if (iVar1 == 2) {
    FUN_1060_7498(DAT_1078_111e,0x1070321a);
  }
  return;
}


