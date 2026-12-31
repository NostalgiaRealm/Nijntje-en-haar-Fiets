
/* ==== TCanvas_virtual_10 @ 1050:22f5 ==== 
 * signature: undefined __stdcall16far TCanvas_virtual_10(undefined4 param_1)
 * body: 1050:22f5-1050:2318
 */

void __stdcall16far TCanvas_virtual_10(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x25) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x23);
    (*(code *)*puVar1)();
  }
  return;
}


