
/* ==== FUN_1070_393d @ 1070:393d ==== 
 * signature: undefined __stdcall16far FUN_1070_393d(undefined1 param_1, int param_2, undefined1 * param_3)
 * body: 1070:393d-1070:3950
 */

void __stdcall16far FUN_1070_393d(undefined1 param_1,int param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)param_3;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    puVar1 = puVar2;
    puVar2 = puVar2 + 1;
    *puVar1 = param_1;
  }
  return;
}


