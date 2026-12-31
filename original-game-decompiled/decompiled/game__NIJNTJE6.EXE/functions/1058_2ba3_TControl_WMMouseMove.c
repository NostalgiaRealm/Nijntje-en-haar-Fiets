
/* ==== TControl_WMMouseMove @ 1058:2ba3 ==== 
 * signature: undefined __stdcall16far TControl_WMMouseMove(undefined4 * param_1, undefined4 param_2)
 * body: 1058:2ba3-1058:2be7
 */

void __stdcall16far TControl_WMMouseMove(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  FUN_1060_1605(*(uint *)((int)param_2 + 2));
  FUN_1070_3aaf();
  return;
}


