
/* ==== TTimer_Destroy @ 1040:1467 ==== 
 * signature: undefined __stdcall16far TTimer_Destroy(undefined4 param_1, char param_2)
 * body: 1040:1467-1040:14a0
 */

void __stdcall16far TTimer_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined1 *)((int)param_1 + 0x1a) = 0;
  FUN_1040_1528(param_1);
  FUN_1060_15da(*(undefined2 *)((int)param_1 + 0x1e));
  TComponent_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


