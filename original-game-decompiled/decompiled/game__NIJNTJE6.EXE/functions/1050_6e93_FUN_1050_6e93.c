
/* ==== FUN_1050_6e93 @ 1050:6e93 ==== 
 * signature: undefined2 __stdcall16far FUN_1050_6e93(undefined4 param_1)
 * body: 1050:6e93-1050:6f59
 */

/* WARNING: Removing unreachable block (ram,0x10506f11) */

undefined2 __stdcall16far FUN_1050_6e93(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  long lVar14;
  int iVar15;
  
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  iVar2 = *(int *)(iVar9 + 8);
  uVar3 = *(uint *)(iVar9 + 4);
  puVar1 = (uint *)(iVar9 + 8);
  uVar6 = *puVar1;
  *puVar1 = *puVar1 + uVar3;
  *(int *)(iVar9 + 10) = *(int *)(iVar9 + 10) + ((int)uVar3 >> 0xf) + (uint)CARRY2(uVar6,uVar3);
  puVar5 = (undefined4 *)*(undefined4 *)(iVar9 + 0xe);
  uVar13 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar10 = (undefined4 *)puVar5;
  puVar4 = (undefined2 *)((int)*puVar5 + 0x1c);
  uVar6 = (*(code *)*puVar4)();
  if (((int)uVar6 >> 0xf < *(int *)(iVar9 + 10)) ||
     (((int)uVar6 >> 0xf <= *(int *)(iVar9 + 10) && (uVar6 < *(uint *)(iVar9 + 8))))) {
    iVar8 = *(int *)(iVar9 + 0xc) >> 0xf;
    iVar7 = FUN_1070_3404();
    puVar5 = (undefined4 *)*(undefined4 *)(iVar9 + 0xe);
    puVar11 = (undefined4 *)puVar5;
    iVar15 = (int)((ulong)puVar5 >> 0x10);
    puVar4 = (undefined2 *)((int)*puVar5 + 0x1c);
    uVar6 = (*(code *)*puVar4)(0x1070,puVar11,iVar15,iVar7,iVar8,puVar10,uVar13);
    iVar7 = ((int)uVar6 >> 0xf) + iVar15;
    lVar14 = CONCAT22(iVar7 + (uint)CARRY2(uVar6,(uint)puVar11),uVar6 + (int)puVar11);
    if (SCARRY2((int)uVar6 >> 0xf,iVar15) != SCARRY2(iVar7,(uint)CARRY2(uVar6,(uint)puVar11))) {
      lVar14 = FUN_1070_2888(0x1070);
    }
    if (0x8000 < lVar14) {
      FUN_1050_24a3(0xf023);
    }
    puVar5 = (undefined4 *)*(undefined4 *)(iVar9 + 0xe);
    puVar4 = (undefined2 *)((int)*puVar5 + 0x28);
    (*(code *)*puVar4)(0x1070,(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10));
  }
  uVar13 = *(undefined2 *)((int)*(undefined4 *)(iVar9 + 0x16) + 8);
  FUN_1068_0c26((undefined4 *)*(undefined4 *)(iVar9 + 0x16),iVar2,iVar2 >> 0xf);
  return uVar13;
}


