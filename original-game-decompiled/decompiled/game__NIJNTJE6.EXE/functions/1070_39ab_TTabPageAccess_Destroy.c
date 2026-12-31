
/* ==== TTabPageAccess_Destroy @ 1070:39ab ==== 
 * signature: undefined __stdcall16far TTabPageAccess_Destroy(undefined4 * param_1, char param_2)
 * body: 1070:39ab-1070:39c3
 */

void __stdcall16far TTabPageAccess_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  
  if (param_2 != '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + -8);
    (*(code *)*puVar1)();
  }
  return;
}


