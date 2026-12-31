
/* ==== FUN_1060_71d7 @ 1060:71d7 ==== 
 * signature: undefined __stdcall16far FUN_1060_71d7(undefined4 param_1)
 * body: 1060:71d7-1060:7218
 */

void __stdcall16far FUN_1060_71d7(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1070_0498(0xdea,0x1060);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x20) != 0 || *(int *)(iVar1 + 0x22) != 0) {
    FUN_1060_2fc7((undefined4 *)*(undefined4 *)(iVar1 + 0x20),'\x01');
    do {
      FUN_1060_6fe7(param_1);
    } while (*(char *)(iVar1 + 0x59) == '\0');
  }
  return;
}


