
/* ==== TMediaPlayer_WMLButtonDown @ 1028:150f ==== 
 * signature: undefined __stdcall16far TMediaPlayer_WMLButtonDown(undefined4 * param_1, undefined4 param_2)
 * body: 1028:150f-1028:1531
 */

void __stdcall16far TMediaPlayer_WMLButtonDown(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1028_13cc(param_1,*(undefined2 *)((int)param_2 + 6),*(int *)((int)param_2 + 4));
  return;
}


