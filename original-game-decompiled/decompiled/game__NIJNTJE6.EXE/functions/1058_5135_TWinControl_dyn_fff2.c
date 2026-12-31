
/* ==== TWinControl_dyn_fff2 @ 1058:5135 ==== 
 * signature: undefined __stdcall16far TWinControl_dyn_fff2(undefined4 param_1)
 * body: 1058:5135-1058:515c
 */

void __stdcall16far TWinControl_dyn_fff2(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0xd2) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0xd0);
    (*(code *)*puVar1)();
  }
  return;
}


