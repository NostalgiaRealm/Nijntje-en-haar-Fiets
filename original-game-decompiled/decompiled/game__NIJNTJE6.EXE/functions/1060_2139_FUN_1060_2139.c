
/* ==== FUN_1060_2139 @ 1060:2139 ==== 
 * signature: undefined __stdcall16far FUN_1060_2139(undefined4 param_1)
 * body: 1060:2139-1060:2213
 */

void __stdcall16far FUN_1060_2139(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uStack_a;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0xe2) != '\0') {
    FUN_1060_221e();
    return;
  }
  uStack_a = 0x2151;
  uVar1 = FUN_1058_6737(param_1);
  if ((char)uVar1 == '\0') {
    FUN_1060_221e();
    return;
  }
  uStack_a = DAT_1078_0c28;
  DAT_1078_0c28 = &uStack_a;
  *(undefined1 *)(iVar2 + 0xe2) = 1;
  uVar1 = FUN_1060_1ba0(*(undefined4 *)(iVar2 + 0xdc));
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_1060_1ba0(*(undefined4 *)(iVar2 + 0xd8));
    if ((char)uVar1 == '\0') {
      FUN_1060_1e88(*(undefined4 *)(iVar2 + 0xdc));
      FUN_1060_1e88(*(undefined4 *)(iVar2 + 0xd8));
    }
    else {
      FUN_1060_1e88(*(undefined4 *)(iVar2 + 0xdc));
      FUN_1060_1e88(*(undefined4 *)(iVar2 + 0xd8));
    }
  }
  else {
    FUN_1060_1e88(*(undefined4 *)(iVar2 + 0xd8));
    FUN_1060_1e88(*(undefined4 *)(iVar2 + 0xdc));
  }
  DAT_1078_0c28 = (undefined2 *)uStack_a;
  *(undefined1 *)(iVar2 + 0xe2) = 0;
  return;
}


