
/* ==== TIcon_Destroy @ 1050:68ab ==== 
 * signature: undefined __stdcall16far TIcon_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:68ab-1050:68d7
 */

void __stdcall16far TIcon_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1050_565a((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xe));
  TTabPageAccess_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


