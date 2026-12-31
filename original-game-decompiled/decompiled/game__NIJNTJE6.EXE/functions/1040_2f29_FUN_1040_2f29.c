
/* ==== FUN_1040_2f29 @ 1040:2f29 ==== 
 * signature: undefined4 __stdcall16far FUN_1040_2f29(undefined4 param_1, int param_2)
 * body: 1040:2f29-1040:2f5d
 */

undefined4 __stdcall16far FUN_1040_2f29(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x2b) == 0 && *(int *)(iVar1 + 0x2d) == 0) {
    FUN_1040_2011();
  }
  uVar3 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar1 + 0x2b),param_2);
  return uVar3;
}


