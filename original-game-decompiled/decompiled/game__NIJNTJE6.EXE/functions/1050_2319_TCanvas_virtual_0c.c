
/* ==== TCanvas_virtual_0c @ 1050:2319 ==== 
 * signature: undefined __stdcall16far TCanvas_virtual_0c(undefined4 param_1)
 * body: 1050:2319-1050:233c
 */

void __stdcall16far TCanvas_virtual_0c(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x1d) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x1b);
    (*(code *)*puVar1)();
  }
  return;
}


