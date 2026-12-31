
/* ==== TWinControl_dyn_fff0 @ 1058:52f1 ==== 
 * signature: undefined __stdcall16far TWinControl_dyn_fff0(undefined4 param_1)
 * body: 1058:52f1-1058:5324
 */

void __stdcall16far TWinControl_dyn_fff0(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0xc2) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0xc0);
    (*(code *)*puVar1)();
  }
  return;
}


