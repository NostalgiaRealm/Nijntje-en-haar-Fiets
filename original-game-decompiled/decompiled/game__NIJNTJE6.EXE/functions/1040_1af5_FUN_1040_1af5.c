
/* ==== FUN_1040_1af5 @ 1040:1af5 ==== 
 * signature: undefined __stdcall16far FUN_1040_1af5(undefined4 * param_1, undefined2 param_2)
 * body: 1040:1af5-1040:1b19
 */

void __stdcall16far FUN_1040_1af5(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  *(undefined2 *)((undefined4 *)param_1 + 0x38) = param_2;
  FUN_1058_37fa(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1058,param_1);
  return;
}


