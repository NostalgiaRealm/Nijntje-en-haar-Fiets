
/* ==== TFileStream_Destroy @ 1068:264a ==== 
 * signature: undefined __stdcall16far TFileStream_Destroy(undefined4 param_1, char param_2)
 * body: 1068:264a-1068:266e
 */

void __stdcall16far TFileStream_Destroy(undefined4 param_1,char param_2)

{
  if (-1 < *(int *)((int)param_1 + 4)) {
    _LCLOSE();
  }
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


