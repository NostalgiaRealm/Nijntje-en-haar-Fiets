
/* ==== TWinControl_WMEraseBkgnd @ 1058:4e91 ==== 
 * signature: undefined __stdcall16far TWinControl_WMEraseBkgnd(undefined4 * param_1, undefined4 param_2)
 * body: 1058:4e91-1058:4ed4
 */

void __stdcall16far TWinControl_WMEraseBkgnd(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  uVar2 = (ulong)param_1 >> 0x10;
  puVar4 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  (*(code *)*puVar1)();
  uVar3 = FUN_1050_16c8(*(undefined4 *)((int)puVar4 + 0x9e));
  FILLRECT(0x1050,uVar3,param_1);
  *(undefined2 *)((int)param_2 + 8) = 1;
  *(undefined2 *)((int)param_2 + 10) = 0;
  return;
}


