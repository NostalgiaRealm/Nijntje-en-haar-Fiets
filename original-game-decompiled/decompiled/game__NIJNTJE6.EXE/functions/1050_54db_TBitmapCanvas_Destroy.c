
/* ==== TBitmapCanvas_Destroy @ 1050:54db ==== 
 * signature: undefined __stdcall16far TBitmapCanvas_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:54db-1050:5503
 */

void __stdcall16far TBitmapCanvas_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1050_5504(param_1);
  TCanvas_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


