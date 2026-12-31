
/* ==== FUN_1020_252f @ 1020:252f ==== 
 * signature: undefined __stdcall16far FUN_1020_252f(undefined4 * param_1)
 * body: 1020:252f-1020:26a2
 */

/* WARNING: Removing unreachable block (ram,0x10202574) */

void __stdcall16far FUN_1020_252f(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  int *piVar11;
  undefined2 uVar12;
  
  uVar12 = 0x253a;
  FUN_1070_288e();
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar9 = (undefined4 *)param_1;
  if (*(char *)((int)puVar9 + 0xd5) != '\0') {
    *(undefined1 *)((int)puVar9 + 0xd5) = 0;
    *(undefined2 *)((int)puVar9 + 0xcd) = 100;
    *(undefined2 *)((int)puVar9 + 0xcf) = 0;
  }
  if ((*(int *)((int)puVar9 + 0xcf) < 1) && (*(int *)((int)puVar9 + 0xcf) < 0)) {
    FUN_1058_232f(param_1);
    FUN_1020_1c0e(param_1);
    *(undefined2 *)((int)puVar9 + 0xa9) = *(undefined2 *)((int)puVar9 + 0xa5);
    *(undefined2 *)((int)puVar9 + 0xa7) = *(undefined2 *)((int)puVar9 + 0xa3);
  }
  else {
    piVar11 = (int *)CONCAT22(uVar10,(int *)((int)puVar9 + 0xa3));
    puVar4 = (undefined4 *)puVar9[0x31];
    puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
    (*(code *)*puVar3)(0x1070,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),
                       (int *)((int)puVar9 + 0xa3),uVar10,uVar12);
    FUN_1070_3404();
    iVar5 = FUN_1070_3318();
    puVar4 = (undefined4 *)puVar9[0x31];
    puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
    iVar6 = (*(code *)*puVar3)(0x1070,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    iVar7 = iVar6 - iVar5;
    if (SBORROW2(iVar6,iVar5)) {
      iVar7 = FUN_1070_2888(0x1070);
    }
    *piVar11 = iVar7 / 2;
    iVar6 = *piVar11 + iVar5;
    if (SCARRY2(*piVar11,iVar5)) {
      iVar6 = FUN_1070_2888(0x1070);
    }
    ((int *)piVar11)[2] = iVar6;
    puVar4 = (undefined4 *)puVar9[0x31];
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    (*(code *)*puVar3)(0x1070,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    FUN_1070_3404();
    iVar5 = FUN_1070_3318();
    puVar4 = (undefined4 *)puVar9[0x31];
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    iVar6 = (*(code *)*puVar3)(0x1070,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    iVar7 = iVar6 - iVar5;
    if (SBORROW2(iVar6,iVar5)) {
      iVar7 = FUN_1070_2888(0x1070);
    }
    uVar12 = (undefined2)((ulong)piVar11 >> 0x10);
    ((int *)piVar11)[1] = iVar7 / 2;
    iVar6 = ((int *)piVar11)[1];
    iVar7 = iVar6 + iVar5;
    if (SCARRY2(iVar6,iVar5)) {
      iVar7 = FUN_1070_2888(0x1070);
    }
    ((int *)piVar11)[3] = iVar7;
    uVar8 = (uint)*(char *)((int)puVar9 + 0xc9);
    puVar1 = (uint *)((int)puVar9 + 0xcd);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 - uVar8;
    *(int *)((int)puVar9 + 0xcf) =
         (*(int *)((int)puVar9 + 0xcf) - ((int)uVar8 >> 0xf)) - (uint)(uVar2 < uVar8);
  }
  return;
}


