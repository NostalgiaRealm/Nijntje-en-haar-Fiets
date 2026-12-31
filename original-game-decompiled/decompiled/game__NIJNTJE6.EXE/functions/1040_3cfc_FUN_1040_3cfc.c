
/* ==== FUN_1040_3cfc @ 1040:3cfc ==== 
 * signature: undefined __stdcall16far FUN_1040_3cfc(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1040:3cfc-1040:3d32
 */

void __stdcall16far FUN_1040_3cfc(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((undefined4 *)param_1 + 2) == 0) {
    uVar1 = FUN_1060_155b();
    *(undefined2 *)((undefined4 *)param_1 + 3) = uVar1;
  }
  FUN_1068_0c26(param_1,param_2,param_3);
  return;
}


