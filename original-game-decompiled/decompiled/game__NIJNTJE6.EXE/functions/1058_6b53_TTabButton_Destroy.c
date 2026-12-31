
/* ==== TTabButton_Destroy @ 1058:6b53 ==== 
 * signature: undefined __stdcall16far TTabButton_Destroy(undefined4 * param_1, char param_2)
 * body: 1058:6b53-1058:6b80
 */

void __stdcall16far TTabButton_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x8a));
  TControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


