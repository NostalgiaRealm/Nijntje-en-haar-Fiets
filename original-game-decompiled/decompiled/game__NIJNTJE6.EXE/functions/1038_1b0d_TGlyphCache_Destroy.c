
/* ==== TGlyphCache_Destroy @ 1038:1b0d ==== 
 * signature: undefined __stdcall16far TGlyphCache_Destroy(undefined4 * param_1, char param_2)
 * body: 1038:1b0d-1038:1b39
 */

void __stdcall16far TGlyphCache_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1070_39c4((undefined4 *)((undefined4 *)param_1)[1]);
  TTabPageAccess_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


