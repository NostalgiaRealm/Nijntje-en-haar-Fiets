
/* ==== TScrollingWinControl_Destroy @ 1060:1fa4 ==== 
 * signature: undefined __stdcall16far TScrollingWinControl_Destroy(undefined4 * param_1, char param_2)
 * body: 1060:1fa4-1060:1fe0
 */

void __stdcall16far TScrollingWinControl_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1070_39c4((undefined4 *)((undefined4 *)param_1)[0x36]);
  FUN_1070_39c4((undefined4 *)((undefined4 *)param_1)[0x37]);
  TTabPage_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


