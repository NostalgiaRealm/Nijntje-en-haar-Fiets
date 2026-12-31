
/* ==== FUN_1020_3205 @ 1020:3205 ==== 
 * signature: undefined __stdcall16far FUN_1020_3205(undefined4 * param_1)
 * body: 1020:3205-1020:33ac
 */

void __stdcall16far FUN_1020_3205(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined2 local_8;
  undefined2 *local_6;
  
  FUN_1070_288e();
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar8 = (undefined4 *)param_1;
  if (*(char *)((int)puVar8 + 0xd5) != '\0') {
    *(undefined1 *)((int)puVar8 + 0xd5) = 0;
    *(undefined2 *)((int)puVar8 + 0xcd) = 0;
    *(undefined2 *)((int)puVar8 + 0xcf) = 0;
    *(undefined2 *)((int)puVar8 + 0xa5) = 0;
    *(undefined2 *)((int)puVar8 + 0xa3) = 0;
    puVar3 = (undefined2 *)((int)*(undefined4 *)puVar8[0x31] + 0x1c);
    uVar7 = (*(code *)*puVar3)();
    *(undefined2 *)((int)puVar8 + 0xa7) = uVar7;
    _local_6 = (undefined2 *)CONCAT22(uVar9,(undefined2 *)((int)puVar8 + 0xb3));
    puVar3 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar3)();
    *(undefined2 *)((int)puVar8 + 0xb9) = local_8;
    *_local_6 = 0;
    puVar3 = (undefined2 *)((int)*(undefined4 *)puVar8[0x31] + 0x1c);
    uVar7 = (*(code *)*puVar3)();
    *(undefined2 *)((int)puVar8 + 0xb7) = uVar7;
  }
  if ((*(int *)((int)puVar8 + 0xcf) < 0) ||
     ((*(int *)((int)puVar8 + 0xcf) < 1 && (*(uint *)((int)puVar8 + 0xcd) < 0x65)))) {
    puVar3 = (undefined2 *)((int)*(undefined4 *)puVar8[0x31] + 0x18);
    (*(code *)*puVar3)();
    FUN_1070_3404();
    iVar4 = FUN_1070_3318();
    *(int *)((int)puVar8 + 0xa9) = iVar4;
    iVar4 = *(int *)((int)puVar8 + 0xa9) - *(int *)((int)puVar8 + 0xa5);
    if (SBORROW2(*(int *)((int)puVar8 + 0xa9),*(int *)((int)puVar8 + 0xa5))) {
      iVar4 = FUN_1070_2888(0x1070);
    }
    iVar5 = *(int *)(puVar8 + 9) - iVar4;
    if (SBORROW2(*(int *)(puVar8 + 9),iVar4)) {
      iVar5 = FUN_1070_2888(0x1070);
    }
    iVar4 = iVar5 + *(int *)((int)puVar8 + 0xa5);
    if (SCARRY2(iVar5,*(int *)((int)puVar8 + 0xa5))) {
      iVar4 = FUN_1070_2888(0x1070);
    }
    *(int *)((int)puVar8 + 0xb5) = iVar4;
    uVar6 = (uint)*(char *)((int)puVar8 + 0xc9);
    puVar1 = (uint *)((int)puVar8 + 0xcd);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar6;
    *(int *)((int)puVar8 + 0xcf) =
         *(int *)((int)puVar8 + 0xcf) + ((int)uVar6 >> 0xf) + (uint)CARRY2(uVar2,uVar6);
  }
  else {
    puVar3 = (undefined2 *)((int)*(undefined4 *)puVar8[0x31] + 0x18);
    uVar7 = (*(code *)*puVar3)();
    *(undefined2 *)((int)puVar8 + 0xa9) = uVar7;
    piVar13 = (int *)CONCAT22(uVar9,(int *)((int)puVar8 + 0xa3));
    puVar10 = (undefined4 *)FUN_1050_5d6c(puVar8[0x31]);
    piVar12 = (int *)CONCAT22(uVar9,(int *)((int)puVar8 + 0xa3));
    puVar11 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)((int)puVar8 + 0x9f));
    FUN_1050_1b67(puVar11,piVar12,puVar10,piVar13);
    FUN_1020_1c0e(param_1);
  }
  return;
}


