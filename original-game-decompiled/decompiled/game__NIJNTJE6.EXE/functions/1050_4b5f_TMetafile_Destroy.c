
/* ==== TMetafile_Destroy @ 1050:4b5f ==== 
 * signature: undefined __stdcall16far TMetafile_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:4b5f-1050:4b8b
 */

void __stdcall16far TMetafile_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1050_4b28((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xe));
  TTabPageAccess_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


