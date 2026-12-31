
/* ==== TControl_dyn_fff8 @ 1058:2be8 ==== 
 * signature: undefined __stdcall16far TControl_dyn_fff8(undefined4 param_1)
 * body: 1058:2be8-1058:2c19
 */

void __stdcall16far TControl_dyn_fff8(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x5c) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x5a);
    (*(code *)*puVar1)();
  }
  return;
}


