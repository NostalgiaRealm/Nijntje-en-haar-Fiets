
/* ==== FUN_1038_3b3e @ 1038:3b3e ==== 
 * signature: undefined __stdcall16far FUN_1038_3b3e(undefined4 * param_1, char param_2)
 * body: 1038:3b3e-1038:3b8a
 */

void __stdcall16far FUN_1038_3b3e(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  if (param_2 < '\0') {
    param_2 = '\x01';
  }
  else if ('\x04' < param_2) {
    param_2 = '\x04';
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = ((undefined4 *)param_1)[0x39];
  if (param_2 != *(char *)((int)uVar2 + 0x18)) {
    FUN_1038_1ec9(((undefined4 *)param_1)[0x39],param_2);
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1038,param_1);
  }
  return;
}


