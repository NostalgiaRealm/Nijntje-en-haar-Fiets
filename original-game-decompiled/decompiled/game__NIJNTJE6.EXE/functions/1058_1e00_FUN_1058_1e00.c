
/* ==== FUN_1058_1e00 @ 1058:1e00 ==== 
 * signature: undefined __stdcall16far FUN_1058_1e00(undefined4 * param_1, undefined1 * param_2)
 * body: 1058:1e00-1058:1e38
 */

void __stdcall16far FUN_1058_1e00(undefined4 *param_1,undefined1 *param_2)

{
  ulong uVar1;
  undefined1 local_4;
  
  uVar1 = FUN_1058_1daf(param_1);
  FUN_1070_3919((int)uVar1,
                (undefined1 *)CONCAT22((int)((ulong)param_2 >> 0x10),(undefined1 *)param_2 + 1),
                param_2);
  local_4 = (undefined1)uVar1;
  *param_2 = local_4;
  return;
}


