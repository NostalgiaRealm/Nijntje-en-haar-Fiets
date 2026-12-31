
/* ==== TGraphicControl_WMPaint @ 1058:6b87 ==== 
 * signature: undefined __stdcall16far TGraphicControl_WMPaint(undefined4 * param_1, undefined4 param_2)
 * body: 1058:6b87-1058:6bcc;1058:6bdf-1058:6be2
 */

void __stdcall16far TGraphicControl_WMPaint(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(int *)((int)param_2 + 2) != 0) {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    puVar3 = (undefined4 *)param_1;
    FUN_1050_21f7(*(undefined4 *)((int)puVar3 + 0x8a),*(int *)((int)param_2 + 2));
    DAT_1078_0c28 = (undefined4 *)&stack0xfff6;
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    puVar2 = puVar3;
    (*(code *)*puVar1)(0x1050,param_1);
    DAT_1078_0c28 = puVar2;
    FUN_1050_21f7(*(undefined4 *)((int)puVar3 + 0x8a),0);
    return;
  }
  return;
}


