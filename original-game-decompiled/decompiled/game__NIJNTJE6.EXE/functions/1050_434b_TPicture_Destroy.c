
/* ==== TPicture_Destroy @ 1050:434b ==== 
 * signature: undefined __stdcall16far TPicture_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:434b-1050:4377
 */

void __stdcall16far TPicture_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1070_39c4((undefined4 *)((undefined4 *)param_1)[1]);
  TTabPageAccess_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


