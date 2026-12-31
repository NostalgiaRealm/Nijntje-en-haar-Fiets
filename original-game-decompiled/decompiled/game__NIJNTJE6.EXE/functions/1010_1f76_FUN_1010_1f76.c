
/* ==== FUN_1010_1f76 @ 1010:1f76 ==== 
 * signature: undefined __stdcall16far FUN_1010_1f76(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1010:1f76-1010:2053
 */

void __stdcall16far FUN_1010_1f76(undefined2 param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0x1070;
  FUN_1070_288e();
  if (param_3 == DAT_1078_0de6) {
    DAT_1078_0de6 = 0;
  }
  else if (*(int *)(param_3 * 2 + 0xdda) == 0) {
    DAT_1078_0de6 = 0;
  }
  else {
    DAT_1078_0de6 = param_3;
  }
  iVar5 = 1;
  while( true ) {
    iVar2 = iVar5 + 4;
    if (SCARRY2(iVar5,4)) {
      iVar2 = FUN_1070_2888(iVar4);
    }
    uVar1 = *(undefined4 *)(iVar2 * 4 + 0xdec);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    FUN_1050_14b8(*(undefined4 *)(iVar2 + 0x97),5);
    iVar4 = 0x1050;
    FUN_1050_13e2(*(undefined4 *)(iVar2 + 0x97),0x8000,0);
    if (iVar5 == 4) break;
    iVar5 = iVar5 + 1;
  }
  if ((((DAT_1078_0de6 == 1) || (DAT_1078_0de6 == 2)) || (DAT_1078_0de6 == 3)) ||
     (DAT_1078_0de6 == 4)) {
    iVar4 = DAT_1078_0de6 + 4;
    if (SCARRY2(DAT_1078_0de6,4)) {
      iVar4 = FUN_1070_2888(0x1050);
    }
    uVar1 = *(undefined4 *)(iVar4 * 4 + 0xdec);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar4 = (int)uVar1;
    FUN_1050_14b8(*(undefined4 *)(iVar4 + 0x97),0);
    FUN_1050_13e2(*(undefined4 *)(iVar4 + 0x97),0xff,0);
  }
  return;
}


