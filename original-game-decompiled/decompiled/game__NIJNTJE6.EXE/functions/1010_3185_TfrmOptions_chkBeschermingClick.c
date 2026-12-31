
/* ==== TfrmOptions_chkBeschermingClick @ 1010:3185 ==== 
 * signature: undefined __stdcall16far TfrmOptions_chkBeschermingClick(undefined4 param_1)
 * body: 1010:3185-1010:3204
 */

void __stdcall16far TfrmOptions_chkBeschermingClick(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 500));
  FUN_1058_1d65((undefined4 *)*(undefined4 *)(iVar2 + 400),(char)uVar1 == '\0');
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 500));
  FUN_1058_1d65((undefined4 *)*(undefined4 *)(iVar2 + 0x1c4),(char)uVar1 == '\0');
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 500));
  FUN_1058_1d65((undefined4 *)*(undefined4 *)(iVar2 + 0x1c8),(char)uVar1 == '\0');
  return;
}


