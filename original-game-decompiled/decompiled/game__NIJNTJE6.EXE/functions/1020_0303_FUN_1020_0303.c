
/* ==== FUN_1020_0303 @ 1020:0303 ==== 
 * signature: undefined __stdcall16far FUN_1020_0303(undefined4 * param_1, char param_2)
 * body: 1020:0303-1020:032c
 */

void __stdcall16far FUN_1020_0303(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(char *)((undefined4 *)param_1 + 0x2f5)) {
    *(char *)((undefined4 *)param_1 + 0x2f5) = param_2;
    FUN_1058_232f(param_1);
  }
  return;
}


