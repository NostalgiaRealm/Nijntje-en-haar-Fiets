
/* ==== TCustomPanel_dyn_ffee @ 1040:1715 ==== 
 * signature: undefined __stdcall16far TCustomPanel_dyn_ffee(undefined4 param_1)
 * body: 1040:1715-1040:173c
 */

void __stdcall16far TCustomPanel_dyn_ffee(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0xe6) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0xe4);
    (*(code *)*puVar1)();
  }
  return;
}


