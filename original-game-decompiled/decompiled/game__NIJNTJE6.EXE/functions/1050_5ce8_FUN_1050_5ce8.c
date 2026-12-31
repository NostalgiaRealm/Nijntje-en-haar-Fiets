
/* ==== FUN_1050_5ce8 @ 1050:5ce8 ==== 
 * signature: undefined __stdcall16far FUN_1050_5ce8(undefined4 param_1)
 * body: 1050:5ce8-1050:5d3f
 */

void __stdcall16far FUN_1050_5ce8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  if (*(int *)(iVar2 + 4) < 2) {
    FUN_1070_39c4((undefined4 *)*(undefined4 *)(iVar2 + 6));
    *(undefined2 *)(iVar2 + 6) = 0;
    *(undefined2 *)(iVar2 + 8) = 0;
  }
  else {
    FUN_1050_5b4f(param_1,*(undefined1 *)(iVar2 + 0x12),*(int *)(iVar2 + 0x10),*(int *)(iVar2 + 0xe)
                  ,*(int *)(iVar2 + 0xc),*(int *)(iVar2 + 10));
  }
  return;
}


