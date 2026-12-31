
/* ==== TSlider_dyn_fff8 @ 1010:3e51 ==== 
 * signature: undefined __stdcall16far TSlider_dyn_fff8(undefined4 param_1)
 * body: 1010:3e51-1010:3e85
 */

void __stdcall16far TSlider_dyn_fff8(undefined4 param_1)

{
  char in_stack_0000000e;
  
  FUN_1070_288e();
  TControl_dyn_fff8(param_1);
  if (in_stack_0000000e == '\0') {
    *(undefined1 *)((int)param_1 + 0xec) = 0;
  }
  return;
}


