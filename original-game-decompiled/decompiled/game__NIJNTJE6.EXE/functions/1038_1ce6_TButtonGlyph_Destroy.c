
/* ==== TButtonGlyph_Destroy @ 1038:1ce6 ==== 
 * signature: undefined __stdcall16far TButtonGlyph_Destroy(undefined4 * param_1, char param_2)
 * body: 1038:1ce6-1038:1d45
 */

void __stdcall16far TButtonGlyph_Destroy(undefined4 *param_1,char param_2)

{
  uint uVar1;
  
  FUN_1070_39c4((undefined4 *)((undefined4 *)param_1)[1]);
  FUN_1038_1d46(param_1);
  if (DAT_1078_1000._2_2_ != 0) {
    uVar1 = FUN_1038_1c06(DAT_1078_1000);
    if ((char)uVar1 != '\0') {
      FUN_1070_39c4(DAT_1078_1000);
      DAT_1078_1000 = (undefined4 *)0x0;
    }
  }
  TTabPageAccess_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


