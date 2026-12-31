
/* ==== FUN_1070_3a7d @ 1070:3a7d ==== 
 * signature: undefined __stdcall16near FUN_1070_3a7d(undefined2 param_1, undefined4 * param_2, int * param_3)
 * body: 1070:3a7d-1070:3aa5
 */

void FUN_1070_3a7d(undefined2 param_1,undefined4 *param_2,int *param_3)

{
  uint *puVar1;
  bool bVar2;
  
  bVar2 = *param_3 == 0;
  if (0 < *param_3) {
    puVar1 = (uint *)*param_2;
    FUN_1070_3aca();
    if (!bVar2) {
                    /* WARNING: Could not recover jumptable at 0x10703a96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(ulong)*puVar1)();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10703aa2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(ulong)*(uint *)((int)*param_2 + -0x10))();
  return;
}


