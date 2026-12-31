
/* ==== TWinControl_dyn_fff1 @ 1058:515d ==== 
 * signature: undefined __stdcall16far TWinControl_dyn_fff1(undefined4 param_1)
 * body: 1058:515d-1058:5190
 */

void __stdcall16far TWinControl_dyn_fff1(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0xb2) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0xb0);
    (*(code *)*puVar1)();
  }
  return;
}


