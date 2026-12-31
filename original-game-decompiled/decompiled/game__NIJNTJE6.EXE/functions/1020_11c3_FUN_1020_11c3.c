
/* ==== FUN_1020_11c3 @ 1020:11c3 ==== 
 * signature: undefined __stdcall16far FUN_1020_11c3(undefined4 * param_1, char param_2)
 * body: 1020:11c3-1020:11ee
 */

void __stdcall16far FUN_1020_11c3(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(char *)((int)(undefined4 *)param_1 + 0x97)) {
    *(char *)((int)(undefined4 *)param_1 + 0x97) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)(0x1070,param_1);
  }
  return;
}


