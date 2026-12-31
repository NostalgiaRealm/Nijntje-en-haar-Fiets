
/* ==== FUN_1040_1a86 @ 1040:1a86 ==== 
 * signature: undefined __stdcall16far FUN_1040_1a86(undefined4 * param_1, undefined1 param_2)
 * body: 1040:1a86-1040:1aaa
 */

void __stdcall16far FUN_1040_1a86(undefined4 *param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  
  *(undefined1 *)((undefined4 *)param_1 + 0x37) = param_2;
  FUN_1058_37fa(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1058,param_1);
  return;
}


