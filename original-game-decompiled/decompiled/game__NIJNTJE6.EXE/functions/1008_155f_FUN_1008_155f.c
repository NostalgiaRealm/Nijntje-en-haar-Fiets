
/* ==== FUN_1008_155f @ 1008:155f ==== 
 * signature: undefined __stdcall16far FUN_1008_155f(undefined4 param_1)
 * body: 1008:155f-1008:16f4
 */

void __stdcall16far FUN_1008_155f(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x1a8) + 0x98),5);
  FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x18c) + 0x98),5);
  FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 400) + 0x98),5);
  FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x194) + 0x98),5);
  if (DAT_1078_0fc3 != '\0') {
    FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x1a8) + 0x9c),5);
    FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x18c) + 0x9c),5);
    FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 400) + 0x9c),5);
    FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x194) + 0x9c),5);
    if (DAT_1078_0d4a == 1) {
      FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x1a8) + 0x98),0);
      FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x1a8) + 0x9c),0);
    }
    else if (DAT_1078_0d4a == 2) {
      FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x18c) + 0x98),0);
      FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x18c) + 0x9c),0);
    }
    else if (DAT_1078_0d4a == 3) {
      FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 400) + 0x98),0);
      FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 400) + 0x9c),0);
    }
    else if (DAT_1078_0d4a == 4) {
      FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x194) + 0x98),0);
      FUN_1050_14b8(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x194) + 0x9c),0);
    }
  }
  return;
}


