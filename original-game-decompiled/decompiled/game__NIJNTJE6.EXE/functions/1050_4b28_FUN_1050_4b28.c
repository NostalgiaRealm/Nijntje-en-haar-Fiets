
/* ==== FUN_1050_4b28 @ 1050:4b28 ==== 
 * signature: undefined __stdcall16far FUN_1050_4b28(undefined4 * param_1)
 * body: 1050:4b28-1050:4b5e
 */

void __stdcall16far FUN_1050_4b28(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *(int *)((undefined4 *)param_1 + 1) = *(int *)((undefined4 *)param_1 + 1) + -1;
    if (*(int *)((undefined4 *)param_1 + 1) == 0) {
      if (*(int *)((int)(undefined4 *)param_1 + 6) != 0) {
        DELETEMETAFILE();
      }
      FUN_1070_39c4(param_1);
    }
  }
  return;
}


