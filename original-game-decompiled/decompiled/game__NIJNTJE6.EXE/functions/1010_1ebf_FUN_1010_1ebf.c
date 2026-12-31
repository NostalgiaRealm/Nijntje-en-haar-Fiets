
/* ==== FUN_1010_1ebf @ 1010:1ebf ==== 
 * signature: undefined __stdcall16far FUN_1010_1ebf(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1010:1ebf-1010:1f75
 */

void __stdcall16far FUN_1010_1ebf(undefined2 param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  FUN_1070_288e();
  if (*(int *)(param_3 * 2 + 0xdd2) == 0) {
    DAT_1078_0de4 = 0;
  }
  else {
    DAT_1078_0de4 = param_3;
  }
  iVar4 = 1;
  while( true ) {
    uVar1 = *(undefined4 *)(iVar4 * 4 + 0xdec);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    FUN_1050_14b8(*(undefined4 *)(iVar2 + 0x97),5);
    FUN_1050_13e2(*(undefined4 *)(iVar2 + 0x97),0x8000,0);
    if (iVar4 == 4) break;
    iVar4 = iVar4 + 1;
  }
  if ((((DAT_1078_0de4 == 1) || (DAT_1078_0de4 == 2)) || (DAT_1078_0de4 == 3)) ||
     (DAT_1078_0de4 == 4)) {
    uVar1 = *(undefined4 *)(DAT_1078_0de4 * 4 + 0xdec);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar4 = (int)uVar1;
    FUN_1050_14b8(*(undefined4 *)(iVar4 + 0x97),0);
    FUN_1050_13e2(*(undefined4 *)(iVar4 + 0x97),0xff,0);
  }
  return;
}


