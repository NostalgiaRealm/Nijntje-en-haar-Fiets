
/* ==== TMemoryStream_Destroy @ 1068:268a ==== 
 * signature: undefined __stdcall16far TMemoryStream_Destroy(undefined4 * param_1, char param_2)
 * body: 1068:268a-1068:26b2
 */

void __stdcall16far TMemoryStream_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1068_2918(param_1);
  TTabPageAccess_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


