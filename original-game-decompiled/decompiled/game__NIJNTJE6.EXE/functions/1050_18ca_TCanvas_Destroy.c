
/* ==== TCanvas_Destroy @ 1050:18ca ==== 
 * signature: undefined __stdcall16far TCanvas_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:18ca-1050:192f
 */

void __stdcall16far TCanvas_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1068_0fed(DAT_1078_1020,(int)(undefined4 *)param_1,param_1._2_2_);
  FUN_1050_21f7(param_1,0);
  FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 7));
  FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xb));
  FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xf));
  TTabPageAccess_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


