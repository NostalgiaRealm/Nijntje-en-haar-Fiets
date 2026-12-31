
/* ==== FUN_1058_1831 @ 1058:1831 ==== 
 * signature: undefined __stdcall16far FUN_1058_1831(undefined4 param_1, undefined2 * param_2)
 * body: 1058:1831-1058:1884
 */

void __stdcall16far FUN_1058_1831(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int unaff_CS;
  int iVar6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *param_2 = *(undefined2 *)(iVar2 + 0x1e);
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined2 *)param_2;
  puVar3[1] = *(undefined2 *)(iVar2 + 0x20);
  iVar1 = *(int *)(iVar2 + 0x1e) + *(int *)(iVar2 + 0x22);
  iVar6 = unaff_CS;
  if (SCARRY2(*(int *)(iVar2 + 0x1e),*(int *)(iVar2 + 0x22))) {
    iVar6 = 0x1070;
    iVar1 = FUN_1070_2888(unaff_CS);
  }
  puVar3[2] = iVar1;
  iVar1 = *(int *)(iVar2 + 0x20) + *(int *)(iVar2 + 0x24);
  if (SCARRY2(*(int *)(iVar2 + 0x20),*(int *)(iVar2 + 0x24))) {
    iVar1 = FUN_1070_2888(iVar6);
  }
  puVar3[3] = iVar1;
  return;
}


