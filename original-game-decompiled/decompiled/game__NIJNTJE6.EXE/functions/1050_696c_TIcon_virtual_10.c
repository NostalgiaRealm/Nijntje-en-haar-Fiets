
/* ==== TIcon_virtual_10 @ 1050:696c ==== 
 * signature: undefined __stdcall16far TIcon_virtual_10(undefined4 param_1, undefined2 * param_2, undefined4 * param_3)
 * body: 1050:696c-1050:69a9
 */

void __stdcall16far TIcon_virtual_10(undefined4 param_1,undefined2 *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  FUN_1050_225c(param_3,1);
  uVar2 = CONCAT22(*param_2,((undefined2 *)param_2)[1]);
  uVar1 = FUN_1050_69d6(param_1);
  DRAWICON(0x1050,uVar1,uVar2);
  return;
}


