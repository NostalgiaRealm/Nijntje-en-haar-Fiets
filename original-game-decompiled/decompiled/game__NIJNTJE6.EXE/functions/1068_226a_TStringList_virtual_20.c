
/* ==== TStringList_virtual_20 @ 1068:226a ==== 
 * signature: undefined __stdcall16far TStringList_virtual_20(undefined4 * param_1, char param_2)
 * body: 1068:226a-1068:2290
 */

void __stdcall16far TStringList_virtual_20(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  
  if (param_2 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + 0x58);
    (*(code *)*puVar1)();
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
    (*(code *)*puVar1)();
  }
  return;
}


