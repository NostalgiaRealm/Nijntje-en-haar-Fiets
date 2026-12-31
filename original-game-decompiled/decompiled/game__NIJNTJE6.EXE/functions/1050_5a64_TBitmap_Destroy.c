
/* ==== TBitmap_Destroy @ 1050:5a64 ==== 
 * signature: undefined __stdcall16far TBitmap_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:5a64-1050:5a9e
 */

void __stdcall16far TBitmap_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1050_565a((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xe));
  FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x12));
  TTabPageAccess_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


