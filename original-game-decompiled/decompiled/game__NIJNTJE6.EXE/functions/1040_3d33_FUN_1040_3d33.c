
/* ==== FUN_1040_3d33 @ 1040:3d33 ==== 
 * signature: undefined __stdcall16far FUN_1040_3d33(undefined4 * param_1, int param_2, int param_3)
 * body: 1040:3d33-1040:3d5c
 */

void __stdcall16far FUN_1040_3d33(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_0fed(param_1,param_2,param_3);
  if (*(int *)((undefined4 *)param_1 + 2) == 0) {
    FUN_1060_15da(*(undefined2 *)((undefined4 *)param_1 + 3));
  }
  return;
}


