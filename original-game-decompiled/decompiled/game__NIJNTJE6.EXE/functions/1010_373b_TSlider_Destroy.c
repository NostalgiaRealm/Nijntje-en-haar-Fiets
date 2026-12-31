
/* ==== TSlider_Destroy @ 1010:373b ==== 
 * signature: undefined __stdcall16far TSlider_Destroy(undefined4 * param_1, char param_2)
 * body: 1010:373b-1010:378a
 */

void __stdcall16far TSlider_Destroy(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(int *)((int)puVar1 + 0xea) != 0) {
    DELETEOBJECT(0x1070,*(undefined2 *)((int)puVar1 + 0xea));
  }
  if (*(int *)(puVar1 + 0x3a) != 0) {
    DELETEDC();
  }
  TCustomPanel_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


