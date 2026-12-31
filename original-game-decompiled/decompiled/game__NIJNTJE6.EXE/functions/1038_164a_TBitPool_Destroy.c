
/* ==== TBitPool_Destroy @ 1038:164a ==== 
 * signature: undefined __stdcall16far TBitPool_Destroy(undefined4 * param_1, char param_2)
 * body: 1038:164a-1038:1674
 */

void __stdcall16far TBitPool_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1038_1694(param_1,0);
  TTabPageAccess_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


