
/* ==== FUN_1040_2af1 @ 1040:2af1 ==== 
 * signature: undefined __stdcall16far FUN_1040_2af1(undefined4 param_1, int param_2, int param_3)
 * body: 1040:2af1-1040:2b24
 */

void __stdcall16far FUN_1040_2af1(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x4b) != param_3) || (*(int *)(iVar1 + 0x49) != param_2)) {
    *(int *)(iVar1 + 0x49) = param_2;
    *(int *)(iVar1 + 0x4b) = param_3;
    FUN_1040_2b25(param_1);
  }
  return;
}


