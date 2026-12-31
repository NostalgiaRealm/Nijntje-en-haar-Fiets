
/* ==== TControl_WMRButtonDown @ 1058:2a95 ==== 
 * signature: undefined __stdcall16far TControl_WMRButtonDown(undefined4 * param_1, undefined4 param_2)
 * body: 1058:2a95-1058:2af0
 */

void __stdcall16far TControl_WMRButtonDown(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  uVar4 = FUN_1058_1a27(param_1,*(int *)((int)param_2 + 4),*(int *)((int)param_2 + 6));
  cVar2 = FUN_1058_29f8(param_1,(int)((ulong)uVar4 >> 0x10),(int)uVar4);
  if (cVar2 == '\0') {
    FUN_1058_2875();
  }
  return;
}


