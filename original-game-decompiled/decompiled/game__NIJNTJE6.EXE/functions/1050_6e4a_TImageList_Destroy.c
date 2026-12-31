
/* ==== TImageList_Destroy @ 1050:6e4a ==== 
 * signature: undefined __stdcall16far TImageList_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:6e4a-1050:6e92
 */

void __stdcall16far TImageList_Destroy(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)puVar1 + 0xe));
  FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)puVar1 + 0x12));
  FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)puVar1 + 0x16));
  TTabPageAccess_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


