
/* ==== FUN_1020_2bde @ 1020:2bde ==== 
 * signature: undefined __stdcall16far FUN_1020_2bde(undefined4 param_1)
 * body: 1020:2bde-1020:2d15
 */

void __stdcall16far FUN_1020_2bde(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  undefined4 local_8;
  
  FUN_1070_288e();
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  if (*(char *)(iVar9 + 0xd5) != '\0') {
    *(undefined1 *)(iVar9 + 0xd5) = 0;
    *(undefined2 *)(iVar9 + 0xcd) = 0;
    *(undefined2 *)(iVar9 + 0xcf) = 0;
    local_8 = (undefined2 *)CONCAT22(uVar10,(undefined2 *)(iVar9 + 0xa3));
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar9 + 0xc4) + 0x18);
    uVar4 = (*(code *)*puVar3)();
    *(undefined2 *)(iVar9 + 0xa9) = uVar4;
    *local_8 = 0;
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar9 + 0xc4) + 0x1c);
    uVar4 = (*(code *)*puVar3)();
    *(undefined2 *)(iVar9 + 0xa7) = uVar4;
  }
  if ((*(int *)(iVar9 + 0xcf) < 0) ||
     ((*(int *)(iVar9 + 0xcf) < 1 && (*(uint *)(iVar9 + 0xcd) < 0x65)))) {
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar9 + 0xc4) + 0x18);
    (*(code *)*puVar3)();
    FUN_1070_3404();
    iVar5 = FUN_1070_3318();
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar9 + 0xc4) + 0x18);
    iVar6 = (*(code *)*puVar3)();
    iVar7 = iVar6 - iVar5;
    if (SBORROW2(iVar6,iVar5)) {
      iVar7 = FUN_1070_2888(0x1070);
    }
    *(int *)(iVar9 + 0xa5) = iVar7;
    uVar8 = (uint)*(char *)(iVar9 + 0xc9);
    puVar1 = (uint *)(iVar9 + 0xcd);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar8;
    *(int *)(iVar9 + 0xcf) =
         *(int *)(iVar9 + 0xcf) + ((int)uVar8 >> 0xf) + (uint)CARRY2(uVar2,uVar8);
  }
  else {
    *(undefined2 *)(iVar9 + 0xa5) = 0;
    piVar14 = (int *)CONCAT22(uVar10,(int *)(iVar9 + 0xa3));
    puVar11 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar9 + 0xc4));
    piVar13 = (int *)CONCAT22(uVar10,(int *)(iVar9 + 0xa3));
    puVar12 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar9 + 0x9f));
    FUN_1050_1b67(puVar12,piVar13,puVar11,piVar14);
    FUN_1020_1c0e(param_1);
  }
  return;
}


