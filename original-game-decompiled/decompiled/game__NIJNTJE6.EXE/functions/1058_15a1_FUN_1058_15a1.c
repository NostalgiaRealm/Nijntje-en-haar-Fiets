
/* ==== FUN_1058_15a1 @ 1058:15a1 ==== 
 * signature: undefined __stdcall16far FUN_1058_15a1(undefined4 param_1)
 * body: 1058:15a1-1058:15c5
 */

void __stdcall16far FUN_1058_15a1(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x1a) != 0 || *(int *)(iVar1 + 0x1c) != 0) {
    FUN_1058_3734((undefined4 *)*(undefined4 *)(iVar1 + 0x1a));
  }
  return;
}


