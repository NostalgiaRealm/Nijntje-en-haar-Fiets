
/* ==== FUN_1050_5f2a @ 1050:5f2a ==== 
 * signature: undefined __stdcall16far FUN_1050_5f2a(undefined4 param_1)
 * body: 1050:5f2a-1050:5fcd
 */

void __stdcall16far FUN_1050_5f2a(undefined4 param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  uVar6 = *(undefined4 *)((int)param_1 + 0xe);
  uVar4 = (undefined2)((ulong)uVar6 >> 0x10);
  iVar3 = (int)uVar6;
  if ((*(int *)(iVar3 + 10) == 0) && (*(int *)(iVar3 + 6) != 0 || *(int *)(iVar3 + 8) != 0)) {
    FUN_1068_230d((undefined4 *)*(undefined4 *)(iVar3 + 6));
    lVar5 = FUN_1068_2328((undefined4 *)*(undefined4 *)(iVar3 + 6));
    if (lVar5 != 0) {
      puVar2 = (undefined2 *)*(undefined2 **)*(undefined4 *)(iVar3 + 6);
      (*(code *)*puVar2)();
      puVar9 = (undefined4 *)
               CONCAT22(*(undefined2 *)(iVar3 + 8),(undefined4 *)*(undefined2 *)(iVar3 + 6));
      piVar8 = (int *)CONCAT22(uVar4,(int *)(iVar3 + 10));
      piVar7 = (int *)CONCAT22(uVar4,(int *)(iVar3 + 0xc));
      uVar6 = FUN_1068_2328((undefined4 *)*(undefined4 *)(iVar3 + 6));
      iVar3 = (int)((ulong)uVar6 >> 0x10);
      uVar1 = (uint)((uint)uVar6 < 0xe);
      uVar6 = CONCAT22(iVar3 - uVar1,(uint)uVar6 - 0xe);
      if (SBORROW2(iVar3,uVar1)) {
        uVar6 = FUN_1070_2888(0x1068);
      }
      FUN_1050_2eff((int)uVar6,(int)((ulong)uVar6 >> 0x10),piVar7,piVar8,puVar9);
    }
  }
  return;
}


