
/* ==== FUN_1040_1593 @ 1040:1593 ==== 
 * signature: undefined __stdcall16far FUN_1040_1593(undefined4 param_1, char param_2)
 * body: 1040:1593-1040:15b3
 */

void __stdcall16far FUN_1040_1593(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(char *)((int)param_1 + 0x1a)) {
    *(char *)((int)param_1 + 0x1a) = param_2;
    FUN_1040_1528(param_1);
  }
  return;
}


