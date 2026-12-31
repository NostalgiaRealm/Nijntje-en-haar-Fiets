
/* ==== FUN_1060_397c @ 1060:397c ==== 
 * signature: undefined __stdcall16far FUN_1060_397c(undefined4 param_1, char param_2)
 * body: 1060:397c-1060:39b1
 */

void __stdcall16far FUN_1060_397c(undefined4 param_1,char param_2)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = FUN_1060_3960(param_1);
  if (((char)uVar1 != param_2) && (*(undefined2 *)((int)param_1 + 0x114) = 0, param_2 != '\0')) {
    *(undefined2 *)((int)param_1 + 0x114) = *(undefined2 *)((int)DAT_1078_1122 + 0x1e);
  }
  return;
}


