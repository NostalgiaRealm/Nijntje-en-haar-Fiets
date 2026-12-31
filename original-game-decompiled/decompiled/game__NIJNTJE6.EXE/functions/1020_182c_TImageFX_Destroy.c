
/* ==== TImageFX_Destroy @ 1020:182c ==== 
 * signature: undefined __stdcall16far TImageFX_Destroy(undefined4 * param_1, char param_2)
 * body: 1020:182c-1020:189c
 */

void __stdcall16far TImageFX_Destroy(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  FUN_1070_39c4((undefined4 *)puVar1[0x31]);
  FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)puVar1 + 0xd1));
  FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)puVar1 + 0x97));
  FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)puVar1 + 0x9b));
  FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)puVar1 + 0x9f));
  TTabButton_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


