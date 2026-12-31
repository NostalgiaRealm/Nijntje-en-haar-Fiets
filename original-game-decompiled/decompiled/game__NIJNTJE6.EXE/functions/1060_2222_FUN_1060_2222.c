
/* ==== FUN_1060_2222 @ 1060:2222 ==== 
 * signature: undefined __stdcall16far FUN_1060_2222(undefined4 * param_1, undefined4 * param_2)
 * body: 1060:2222-1060:2251
 */

void __stdcall16far FUN_1060_2222(undefined4 *param_1,undefined4 *param_2)

{
  if ((param_2 != (undefined4 *)0x0) && ((*(byte *)((undefined4 *)param_2 + 6) & 1) == 0)) {
    if ((*(byte *)((undefined4 *)param_1 + 6) & 1) == 0) {
      FUN_1060_2252(param_1,param_2);
    }
  }
  return;
}


