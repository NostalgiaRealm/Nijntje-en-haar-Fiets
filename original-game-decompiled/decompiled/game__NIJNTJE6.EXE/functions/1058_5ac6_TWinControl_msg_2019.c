
/* ==== TWinControl_msg_2019 @ 1058:5ac6 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_2019(undefined4 param_1, undefined4 param_2)
 * body: 1058:5ac6-1058:5b35
 */

void __stdcall16far TWinControl_msg_2019(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x34) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0x34);
  uVar6 = FUN_1050_0cb6(*(int *)(iVar2 + 0x10),*(uint *)(iVar2 + 0x12));
  SETTEXTCOLOR(0x1050,(int)uVar6,(int)((ulong)uVar6 >> 0x10));
  uVar6 = FUN_1050_1669(*(undefined4 *)(iVar1 + 0x9e));
  uVar6 = FUN_1050_0cb6((int)uVar6,(uint)((ulong)uVar6 >> 0x10));
  SETBKCOLOR(0x1050,(int)uVar6,(int)((ulong)uVar6 >> 0x10));
  uVar4 = FUN_1050_16c8(*(undefined4 *)(iVar1 + 0x9e));
  *(undefined2 *)((int)param_2 + 8) = uVar4;
  *(undefined2 *)((int)param_2 + 10) = 0;
  return;
}


