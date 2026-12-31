
/* ==== TWinControl_WMKeyUp @ 1058:53ba ==== 
 * signature: undefined __stdcall16far TWinControl_WMKeyUp(undefined4 * param_1, undefined4 param_2)
 * body: 1058:53ba-1058:53e5
 */

void __stdcall16far TWinControl_WMKeyUp(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  
  cVar2 = FUN_1058_5325(param_1,param_2);
  if (cVar2 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)(0x1058,param_1,param_2);
  }
  return;
}


