
/* ==== TPrinter_Destroy @ 1030:1625 ==== 
 * signature: undefined __stdcall16far TPrinter_Destroy(undefined4 * param_1, char param_2)
 * body: 1030:1625-1030:169c
 */

void __stdcall16far TPrinter_Destroy(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(char *)(puVar1 + 6) != '\0') {
    FUN_1030_181e(param_1);
  }
  FUN_1030_169d(param_1,'\0');
  FUN_1030_1dd1(param_1);
  FUN_1030_1e5a(param_1);
  FUN_1070_39c4((undefined4 *)puVar1[1]);
  if (*(int *)((int)puVar1 + 0x23) != 0) {
    FREELIBRARY(0x70,(char)*(undefined2 *)((int)puVar1 + 0x23));
  }
  TTabPageAccess_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


