
/* ==== FUN_1060_34c7 @ 1060:34c7 ==== 
 * signature: undefined __stdcall16far FUN_1060_34c7(undefined4 * param_1)
 * body: 1060:34c7-1060:351f
 */

void __stdcall16far FUN_1060_34c7(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  
  iVar4 = (int)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*(undefined4 *)puVar2[0x3f] + 8);
  (*(code *)*puVar1)();
  if (*(char *)((int)puVar2 + 0xee) == '\x01') {
    unaff_CS = 0x1058;
    FUN_1058_232f(param_1);
  }
  uVar5 = (undefined2)((ulong)DAT_1078_111e >> 0x10);
  iVar3 = (int)DAT_1078_111e;
  if ((iVar4 == *(int *)(iVar3 + 0x22)) && (puVar2 == (undefined4 *)*(int *)(iVar3 + 0x20))) {
    INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)(iVar3 + 0x1a));
  }
  return;
}


