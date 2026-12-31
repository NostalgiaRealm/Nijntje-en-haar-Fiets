
/* ==== TNijnText_Destroy @ 1020:029d ==== 
 * signature: undefined __stdcall16far TNijnText_Destroy(undefined4 * param_1, char param_2)
 * body: 1020:029d-1020:02d1
 */

void __stdcall16far TNijnText_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1070_288e();
  FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x8e));
  TTabButton_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


