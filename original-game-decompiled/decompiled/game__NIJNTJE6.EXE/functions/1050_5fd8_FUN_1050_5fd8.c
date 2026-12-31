
/* ==== FUN_1050_5fd8 @ 1050:5fd8 ==== 
 * signature: undefined __stdcall16far FUN_1050_5fd8(undefined4 param_1)
 * body: 1050:5fd8-1050:604d;1050:6062-1050:6076
 */

void __stdcall16far FUN_1050_5fd8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int in_stack_0000ffe6;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar3 = (int)uVar1;
  if (*(int *)(iVar3 + 6) == 0 && *(int *)(iVar3 + 8) == 0) {
    puVar5 = (undefined4 *)FUN_1070_3995(0x4f3,0x1068,'\x01');
    DAT_1078_0c28 = &stack0xffee;
    puVar2 = &stack0xffee;
    if (*(int *)(iVar3 + 10) != 0) {
      in_stack_0000ffe6 = *(int *)(iVar3 + 0xc);
      FUN_1050_3aae(in_stack_0000ffe6,*(int *)(iVar3 + 10),puVar5);
      puVar2 = DAT_1078_0c28;
    }
    DAT_1078_0c28 = puVar2;
    FUN_1068_230d(puVar5);
    DAT_1078_0c28 = (undefined1 *)in_stack_0000ffe6;
    *(undefined2 *)(iVar3 + 6) = (undefined4 *)puVar5;
    *(undefined2 *)(iVar3 + 8) = (int)((ulong)puVar5 >> 0x10);
  }
  return;
}


