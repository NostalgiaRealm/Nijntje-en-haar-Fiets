
/* ==== TControl_dyn_ffff @ 1058:1ad8 ==== 
 * signature: undefined __stdcall16far TControl_dyn_ffff(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1058:1ad8-1058:1bdb
 */

void __stdcall16far TControl_dyn_ffff(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 *puVar7;
  undefined2 *puVar8;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  iVar2 = MULDIV(unaff_CS,param_2,param_3);
  puVar7 = (undefined2 *)&DAT_1078_13b0;
  iVar3 = MULDIV((undefined2 *)&DAT_1078_13b0,param_2,param_3);
  if (((*(byte *)((int)puVar5 + 0x27) & 1) == 0) || ((*(byte *)(puVar5 + 6) & 1) != 0)) {
    puVar8 = puVar7;
    if (SCARRY2(*(int *)((int)puVar5 + 0x1e),*(int *)((int)puVar5 + 0x22))) {
      puVar8 = (undefined2 *)0x1070;
      FUN_1070_2888(0x13b0);
    }
    puVar7 = (undefined2 *)&DAT_1078_13b0;
    iVar4 = MULDIV(puVar8,param_2,param_3);
    if (SBORROW2(iVar4,iVar2)) {
      puVar7 = (undefined2 *)0x1070;
      FUN_1070_2888(0x13b0);
    }
  }
  if (((*(byte *)((int)puVar5 + 0x27) & 2) == 0) || ((*(byte *)(puVar5 + 6) & 1) != 0)) {
    puVar8 = puVar7;
    if (SCARRY2(*(int *)(puVar5 + 8),*(int *)(puVar5 + 9))) {
      puVar8 = (undefined2 *)0x1070;
      FUN_1070_2888((int)puVar7);
    }
    iVar2 = MULDIV(puVar8,param_2,param_3);
    if (SBORROW2(iVar2,iVar3)) {
      FUN_1070_2888(0x13b0);
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
  (*(code *)*puVar1)();
  if (*(char *)((int)puVar5 + 0x2b) == '\0') {
    FUN_1050_11c6(puVar5[0xd]);
    MULDIV(0x1050,param_2,param_3);
    FUN_1050_11f6(puVar5[0xd]);
  }
  return;
}


