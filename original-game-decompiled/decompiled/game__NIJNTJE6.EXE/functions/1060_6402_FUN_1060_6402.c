
/* ==== FUN_1060_6402 @ 1060:6402 ==== 
 * signature: undefined __stdcall16far FUN_1060_6402(undefined4 param_1, int param_2, int param_3)
 * body: 1060:6402-1060:64bd
 */

void __stdcall16far FUN_1060_6402(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x22) == param_3) && (*(int *)(iVar1 + 0x20) == param_2)) {
    *(undefined2 *)(iVar1 + 0x20) = 0;
    *(undefined2 *)(iVar1 + 0x22) = 0;
  }
  if ((*(int *)(iVar1 + 0x26) == param_3) && (*(int *)(iVar1 + 0x24) == param_2)) {
    *(undefined2 *)(iVar1 + 0x24) = 0;
    *(undefined2 *)(iVar1 + 0x26) = 0;
  }
  uVar2 = (undefined2)((ulong)DAT_1078_1122 >> 0x10);
  iVar1 = (int)DAT_1078_1122;
  if ((*(int *)(iVar1 + 0x2e) == param_3) && (*(int *)(iVar1 + 0x2c) == param_2)) {
    *(undefined2 *)(iVar1 + 0x2c) = 0;
    *(undefined2 *)(iVar1 + 0x2e) = 0;
  }
  uVar2 = (undefined2)((ulong)DAT_1078_1122 >> 0x10);
  iVar1 = (int)DAT_1078_1122;
  if ((*(int *)(iVar1 + 0x32) == param_3) && (*(int *)(iVar1 + 0x30) == param_2)) {
    *(undefined2 *)(iVar1 + 0x30) = 0;
    *(undefined2 *)(iVar1 + 0x32) = 0;
  }
  uVar2 = (undefined2)((ulong)DAT_1078_1122 >> 0x10);
  iVar1 = (int)DAT_1078_1122;
  if ((*(int *)(iVar1 + 0x3e) == param_3) && (*(int *)(iVar1 + 0x3c) == param_2)) {
    *(undefined2 *)(iVar1 + 0x3c) = 0;
    *(undefined2 *)(iVar1 + 0x3e) = 0;
  }
  FUN_1060_5cb1(DAT_1078_1122);
  return;
}


