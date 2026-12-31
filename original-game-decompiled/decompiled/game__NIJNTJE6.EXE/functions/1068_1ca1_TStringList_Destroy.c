
/* ==== TStringList_Destroy @ 1068:1ca1 ==== 
 * signature: undefined __stdcall16far TStringList_Destroy(undefined4 * param_1, char param_2)
 * body: 1068:1ca1-1068:1cfa
 */

void __stdcall16far TStringList_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  *(undefined2 *)(puVar2 + 3) = 0;
  *(undefined2 *)((int)puVar2 + 0xe) = 0;
  *(undefined2 *)(puVar2 + 4) = 0;
  *(undefined2 *)((int)puVar2 + 0x12) = 0;
  *(undefined2 *)(puVar2 + 5) = 0;
  *(undefined2 *)((int)puVar2 + 0x16) = 0;
  *(undefined2 *)(puVar2 + 6) = 0;
  *(undefined2 *)((int)puVar2 + 0x1a) = 0;
  if (*(int *)((int)puVar2 + 6) != 0 || *(int *)(puVar2 + 2) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x30);
    (*(code *)*puVar1)();
    FUN_1070_39c4((undefined4 *)*(undefined4 *)((int)puVar2 + 6));
  }
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


