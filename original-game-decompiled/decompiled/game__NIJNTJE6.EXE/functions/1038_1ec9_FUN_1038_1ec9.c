
/* ==== FUN_1038_1ec9 @ 1038:1ec9 ==== 
 * signature: undefined __stdcall16far FUN_1038_1ec9(undefined4 param_1, char param_2)
 * body: 1038:1ec9-1038:1ef2
 */

void __stdcall16far FUN_1038_1ec9(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 != *(char *)((int)param_1 + 0x18)) && ('\0' < param_2)) {
    FUN_1038_1d46(param_1);
    *(char *)((int)param_1 + 0x18) = param_2;
  }
  return;
}


