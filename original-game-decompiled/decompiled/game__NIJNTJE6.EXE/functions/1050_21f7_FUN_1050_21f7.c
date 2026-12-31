
/* ==== FUN_1050_21f7 @ 1050:21f7 ==== 
 * signature: undefined __stdcall16far FUN_1050_21f7(undefined4 param_1, int param_2)
 * body: 1050:21f7-1050:225b
 */

void __stdcall16far FUN_1050_21f7(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 4) != param_2) {
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_1050_2199(param_1);
      uVar3 = FUN_1050_20ae(param_1);
      *(undefined2 *)(iVar1 + 0x13) = (int)uVar3;
      *(undefined2 *)(iVar1 + 0x15) = (int)((ulong)uVar3 >> 0x10);
      *(undefined2 *)(iVar1 + 4) = 0;
      *(byte *)(iVar1 + 6) = *(byte *)(iVar1 + 6) & 0xfe;
    }
    if (param_2 != 0) {
      *(byte *)(iVar1 + 6) = *(byte *)(iVar1 + 6) | 1;
      *(int *)(iVar1 + 4) = param_2;
      FUN_1050_20d9(param_1,*(undefined2 *)(iVar1 + 0x13),*(undefined2 *)(iVar1 + 0x15));
    }
  }
  return;
}


