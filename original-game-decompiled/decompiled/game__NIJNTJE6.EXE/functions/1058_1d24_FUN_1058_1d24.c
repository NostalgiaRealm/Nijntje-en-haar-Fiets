
/* ==== FUN_1058_1d24 @ 1058:1d24 ==== 
 * signature: undefined __stdcall16far FUN_1058_1d24(undefined4 * param_1, char param_2)
 * body: 1058:1d24-1058:1d64
 */

void __stdcall16far FUN_1058_1d24(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 0x29) != param_2) {
    FUN_1070_3aaf();
    *(char *)((int)(undefined4 *)param_1 + 0x29) = param_2;
    FUN_1058_2535(param_1);
    FUN_1058_15a1(param_1);
  }
  return;
}


