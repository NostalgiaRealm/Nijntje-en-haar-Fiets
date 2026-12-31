
/* ==== TStringList_virtual_58 @ 1068:1d94 ==== 
 * signature: undefined __stdcall16far TStringList_virtual_58(undefined4 param_1)
 * body: 1068:1d94-1068:1dbe
 */

void __stdcall16far TStringList_virtual_58(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 4) == 0) && (*(int *)(iVar1 + 0xe) != 0)) {
    (*(code *)*(undefined2 *)(iVar1 + 0xc))();
  }
  return;
}


