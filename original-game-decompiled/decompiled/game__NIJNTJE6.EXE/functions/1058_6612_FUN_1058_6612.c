
/* ==== FUN_1058_6612 @ 1058:6612 ==== 
 * signature: undefined __stdcall16far FUN_1058_6612(undefined4 param_1, int param_2)
 * body: 1058:6612-1058:669c
 */

void __stdcall16far FUN_1058_6612(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  iVar3 = FUN_1058_65da(param_1);
  if (-1 < iVar3) {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x9a);
    iVar1 = *(int *)((int)uVar2 + 8);
    if (param_2 < 0) {
      param_2 = 0;
    }
    if ((iVar1 <= param_2) && (param_2 = iVar1 + -1, SBORROW2(iVar1,1))) {
      param_2 = FUN_1070_2888(0x1058);
    }
    if (param_2 != iVar3) {
      FUN_1068_0c8f((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x9a),iVar3);
      FUN_1068_0ec8((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x9a),iVar4,
                    uVar5,param_2);
    }
  }
  return;
}


