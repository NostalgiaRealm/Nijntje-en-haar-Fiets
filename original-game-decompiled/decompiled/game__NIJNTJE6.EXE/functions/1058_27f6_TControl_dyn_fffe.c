
/* ==== TControl_dyn_fffe @ 1058:27f6 ==== 
 * signature: undefined __stdcall16far TControl_dyn_fffe(undefined4 param_1)
 * body: 1058:27f6-1058:281a
 */

void __stdcall16far TControl_dyn_fffe(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x7c) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x7a);
    (*(code *)*puVar1)();
  }
  return;
}


