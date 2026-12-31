
/* ==== FUN_1040_2efc @ 1040:2efc ==== 
 * signature: undefined2 __stdcall16far FUN_1040_2efc(undefined4 param_1)
 * body: 1040:2efc-1040:2f28
 */

undefined2 __stdcall16far FUN_1040_2efc(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x2b) == 0 && *(int *)(iVar1 + 0x2d) == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(undefined2 *)((int)*(undefined4 *)(iVar1 + 0x2b) + 8);
  }
  return local_4;
}


