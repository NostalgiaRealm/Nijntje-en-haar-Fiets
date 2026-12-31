
/* ==== FUN_1060_1e88 @ 1060:1e88 ==== 
 * signature: undefined __stdcall16far FUN_1060_1e88(undefined4 param_1)
 * body: 1060:1e88-1060:1f18
 */

void __stdcall16far FUN_1060_1e88(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  *(undefined2 *)(iVar4 + 0xe) = 0;
  cVar1 = *(char *)(iVar4 + 0x10);
  if (*(char *)(iVar4 + 0x13) != '\0') {
    iVar2 = FUN_1060_1b19(param_1);
    iVar3 = *(int *)(iVar4 + 0xc) - iVar2;
    if (SBORROW2(*(int *)(iVar4 + 0xc),iVar2)) {
      iVar3 = FUN_1070_2888(0x1060);
    }
    *(int *)(iVar4 + 0xe) = iVar3;
    if (*(int *)(iVar4 + 0xe) < 0) {
      *(undefined2 *)(iVar4 + 0xe) = 0;
    }
  }
  FUN_1058_64ed((undefined4 *)*(undefined4 *)(iVar4 + 4));
  SETSCROLLRANGE(0x1058,1,*(undefined2 *)(iVar4 + 0xe),0,cVar1 == '\x01');
  FUN_1060_1cc9(param_1,*(int *)(iVar4 + 10));
  return;
}


