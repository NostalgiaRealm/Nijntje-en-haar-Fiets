
/* ==== TImage_Destroy @ 1040:10bd ==== 
 * signature: undefined __stdcall16far TImage_Destroy(undefined4 * param_1, char param_2)
 * body: 1040:10bd-1040:10ea
 */

void __stdcall16far TImage_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x8e));
  TTabButton_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


