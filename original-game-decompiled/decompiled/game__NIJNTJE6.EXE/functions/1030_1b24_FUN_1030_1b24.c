
/* ==== FUN_1030_1b24 @ 1030:1b24 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_1b24(undefined4 param_1)
 * body: 1030:1b24-1030:1b53
 */

undefined2 __stdcall16far FUN_1030_1b24(undefined4 param_1)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 0x12) == -1) {
    FUN_1030_1d6f(param_1);
  }
  return *(undefined2 *)((int)param_1 + 0x12);
}


