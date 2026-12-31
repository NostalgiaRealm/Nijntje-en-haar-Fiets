
/* ==== FUN_1038_2fe0 @ 1038:2fe0 ==== 
 * signature: undefined __stdcall16far FUN_1038_2fe0(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1038:2fe0-1038:3007
 */

void __stdcall16far FUN_1038_2fe0(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  
  FUN_1038_1e16(((undefined4 *)param_1)[0x24],(undefined4 *)CONCAT22(param_3,param_2));
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  return;
}


