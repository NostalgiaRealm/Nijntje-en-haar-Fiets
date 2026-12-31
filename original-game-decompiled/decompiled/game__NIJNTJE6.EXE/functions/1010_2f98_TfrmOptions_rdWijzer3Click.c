
/* ==== TfrmOptions_rdWijzer3Click @ 1010:2f98 ==== 
 * signature: undefined __stdcall16far TfrmOptions_rdWijzer3Click(undefined4 param_1)
 * body: 1010:2f98-1010:2fd6
 */

void __stdcall16far TfrmOptions_rdWijzer3Click(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(char *)((int)*(undefined4 *)(iVar1 + 0x1d8) + 0xdb) != '\0') &&
     (*(char *)((int)*(undefined4 *)(iVar1 + 0x1cc) + 0xdb) != '\0')) {
    FUN_1048_2aba((undefined4 *)*(undefined4 *)(iVar1 + 0x1c0),'\x01');
  }
  return;
}


