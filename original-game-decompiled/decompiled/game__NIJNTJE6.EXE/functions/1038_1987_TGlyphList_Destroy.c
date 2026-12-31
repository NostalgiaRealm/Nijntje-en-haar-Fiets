
/* ==== TGlyphList_Destroy @ 1038:1987 ==== 
 * signature: undefined __stdcall16far TGlyphList_Destroy(undefined4 * param_1, char param_2)
 * body: 1038:1987-1038:19b3
 */

void __stdcall16far TGlyphList_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x1a));
  TImageList_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


