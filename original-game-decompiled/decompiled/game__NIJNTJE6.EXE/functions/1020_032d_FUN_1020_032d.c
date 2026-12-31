
/* ==== FUN_1020_032d @ 1020:032d ==== 
 * signature: undefined __stdcall16far FUN_1020_032d(undefined4 * param_1, int param_2)
 * body: 1020:032d-1020:0356
 */

void __stdcall16far FUN_1020_032d(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(int *)((int)(undefined4 *)param_1 + 0xbdb)) {
    *(int *)((int)(undefined4 *)param_1 + 0xbdb) = param_2;
    FUN_1058_232f(param_1);
  }
  return;
}


