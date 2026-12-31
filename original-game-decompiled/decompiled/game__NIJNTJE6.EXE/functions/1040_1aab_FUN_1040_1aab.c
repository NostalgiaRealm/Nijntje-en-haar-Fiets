
/* ==== FUN_1040_1aab @ 1040:1aab ==== 
 * signature: undefined __stdcall16far FUN_1040_1aab(undefined4 * param_1, undefined1 param_2)
 * body: 1040:1aab-1040:1acf
 */

void __stdcall16far FUN_1040_1aab(undefined4 *param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  
  *(undefined1 *)((int)(undefined4 *)param_1 + 0xdd) = param_2;
  FUN_1058_37fa(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1058,param_1);
  return;
}


