
/* ==== TWinControl_virtual_68 @ 1058:3f88 ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_68(undefined4 * param_1)
 * body: 1058:3f88-1058:4006
 */

void __stdcall16far TWinControl_virtual_68(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar7 = FUN_1058_1d8f(param_1);
  iVar2 = (int)uVar7;
  if (iVar2 < 1) {
    uVar6 = 0x1070;
    puVar8 = FUN_1070_0c01((char *)0x902,0x1078);
    *(undefined1 **)(puVar4 + 0xc) = (undefined1 *)puVar8;
    *(undefined2 *)((int)puVar4 + 0x32) = (int)((ulong)puVar8 >> 0x10);
  }
  else {
    uVar9 = CONCAT22((int)(uVar7 >> 0x10),iVar2 + 1);
    if (SCARRY2(iVar2,1)) {
      uVar9 = FUN_1070_2888(0x1058);
    }
    uVar6 = (undefined2)((ulong)uVar9 >> 0x10);
    piVar3 = FUN_1070_0bba((int)uVar9);
    *(int **)(puVar4 + 0xc) = piVar3;
    *(undefined2 *)((int)puVar4 + 0x32) = uVar6;
    FUN_1070_0be7((int *)CONCAT22(*(undefined2 *)((int)puVar4 + 0x32),*(int **)(puVar4 + 0xc)));
    uVar6 = 0x1058;
    FUN_1058_1daf(param_1);
  }
  FUN_1058_1295();
  puVar1 = (undefined2 *)((int)*param_1 + 100);
  (*(code *)*puVar1)(uVar6,param_1);
  return;
}


