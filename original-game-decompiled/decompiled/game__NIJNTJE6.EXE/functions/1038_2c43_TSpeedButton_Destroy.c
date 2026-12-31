
/* ==== TSpeedButton_Destroy @ 1038:2c43 ==== 
 * signature: undefined __stdcall16far TSpeedButton_Destroy(undefined4 * param_1, char param_2)
 * body: 1038:2c43-1038:2c8e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far TSpeedButton_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1070_39c4((undefined4 *)((undefined4 *)param_1)[0x24]);
  DAT_1078_1008 = DAT_1078_1008 + -1;
  if (DAT_1078_1008 == 0) {
    FUN_1070_39c4(_DAT_1078_1004);
    _DAT_1078_1004 = (undefined4 *)0x0;
  }
  TTabButton_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


