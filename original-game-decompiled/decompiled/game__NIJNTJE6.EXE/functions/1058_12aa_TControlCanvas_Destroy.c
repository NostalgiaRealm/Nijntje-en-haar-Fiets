
/* ==== TControlCanvas_Destroy @ 1058:12aa ==== 
 * signature: undefined __stdcall16far TControlCanvas_Destroy(undefined4 * param_1, char param_2)
 * body: 1058:12aa-1058:12d2
 */

void __stdcall16far TControlCanvas_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1058_134e(param_1);
  TCanvas_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


