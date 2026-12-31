
/* ==== TControl_dyn_fff4 @ 1058:24d9 ==== 
 * signature: undefined __stdcall16far TControl_dyn_fff4(undefined4 param_1)
 * body: 1058:24d9-1058:2508
 */

void __stdcall16far TControl_dyn_fff4(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 100) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x62);
    (*(code *)*puVar1)();
  }
  return;
}


