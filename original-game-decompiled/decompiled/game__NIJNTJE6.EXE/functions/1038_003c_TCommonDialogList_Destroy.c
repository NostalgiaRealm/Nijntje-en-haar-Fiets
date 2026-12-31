
/* ==== TCommonDialogList_Destroy @ 1038:003c ==== 
 * signature: undefined __stdcall16far TCommonDialogList_Destroy(undefined4 * param_1, char param_2)
 * body: 1038:003c-1038:0081
 */

void __stdcall16far TCommonDialogList_Destroy(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(int *)(puVar1 + 3) != 0 || *(int *)((int)puVar1 + 0xe) != 0) {
    UNHOOKWINDOWSHOOKEX();
    *(undefined2 *)(puVar1 + 3) = 0;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
  }
  TPopupList_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


