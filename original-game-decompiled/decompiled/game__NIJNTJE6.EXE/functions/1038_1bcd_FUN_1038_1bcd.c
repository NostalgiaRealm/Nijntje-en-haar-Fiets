
/* ==== FUN_1038_1bcd @ 1038:1bcd ==== 
 * signature: undefined __stdcall16far FUN_1038_1bcd(undefined4 param_1, undefined4 * param_2)
 * body: 1038:1bcd-1038:1c05
 */

void __stdcall16far FUN_1038_1bcd(undefined4 param_1,undefined4 *param_2)

{
  if ((param_2 != (undefined4 *)0x0) && (*(int *)((int)(undefined4 *)param_2 + 0x1e) == 0)) {
    FUN_1068_0fed((undefined4 *)*(undefined4 *)((int)param_1 + 4),(int)(undefined4 *)param_2,
                  param_2._2_2_);
    FUN_1070_39c4(param_2);
  }
  return;
}


