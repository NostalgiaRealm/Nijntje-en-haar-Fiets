
/* ==== TPopupMenu_Destroy @ 1040:3dbd ==== 
 * signature: undefined __stdcall16far TPopupMenu_Destroy(undefined4 param_1, char param_2)
 * body: 1040:3dbd-1040:3dec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far TPopupMenu_Destroy(undefined4 param_1,char param_2)

{
  FUN_1040_3d33(_DAT_1078_10fc,(int)param_1,param_1._2_2_);
  TMenu_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


