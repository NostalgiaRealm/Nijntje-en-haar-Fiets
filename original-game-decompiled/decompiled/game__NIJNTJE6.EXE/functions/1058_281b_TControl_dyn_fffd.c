
/* ==== TControl_dyn_fffd @ 1058:281b ==== 
 * signature: undefined __stdcall16far TControl_dyn_fffd(undefined4 param_1)
 * body: 1058:281b-1058:2842
 */

void __stdcall16far TControl_dyn_fffd(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x84) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x82);
    (*(code *)*puVar1)();
  }
  return;
}


