
/* ==== FUN_1020_0cc5 @ 1020:0cc5 ==== 
 * signature: undefined __stdcall16far FUN_1020_0cc5(undefined4 param_1, int param_2, undefined1 * param_3)
 * body: 1020:0cc5-1020:0cfb
 */

void __stdcall16far FUN_1020_0cc5(undefined4 param_1,int param_2,undefined1 *param_3)

{
  FUN_1070_288e();
  if ((0 < param_2) && (param_2 < 0x51)) {
    FUN_1070_32c3(0x24,param_3,
                  (undefined1 *)
                  CONCAT22((int)((ulong)param_1 >> 0x10),
                           (undefined1 *)((int)param_1 + param_2 * 0x24 + 0x6e)));
  }
  return;
}


