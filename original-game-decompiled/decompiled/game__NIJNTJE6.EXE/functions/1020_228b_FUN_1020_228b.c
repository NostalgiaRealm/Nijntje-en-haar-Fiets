
/* ==== FUN_1020_228b @ 1020:228b ==== 
 * signature: undefined __stdcall16far FUN_1020_228b(undefined4 param_1)
 * body: 1020:228b-1020:241d
 */

void __stdcall16far FUN_1020_228b(undefined4 param_1)

{
  uint *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 uVar10;
  
  FUN_1070_288e();
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  if (*(char *)(iVar9 + 0xd5) != '\0') {
    *(undefined1 *)(iVar9 + 0xd5) = 0;
    *(undefined2 *)(iVar9 + 0xcd) = 0;
    *(undefined2 *)(iVar9 + 0xcf) = 0;
  }
  if ((*(int *)(iVar9 + 0xcf) < 0) ||
     ((*(int *)(iVar9 + 0xcf) < 1 && (*(uint *)(iVar9 + 0xcd) < 0x65)))) {
    puVar3 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar2 = (undefined2 *)((int)*puVar3 + 0x1c);
    iVar4 = (*(code *)*puVar2)(0x1070,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
    iVar4 = iVar4 >> 0xf;
    FUN_1070_3404();
    uVar5 = FUN_1070_3318();
    puVar3 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar2 = (undefined2 *)((int)*puVar3 + 0x1c);
    uVar6 = (*(code *)*puVar2)(0x1070,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
    if (SBORROW2((int)uVar6 >> 0xf,iVar4) !=
        SBORROW2(((int)uVar6 >> 0xf) - iVar4,(uint)(uVar6 < uVar5))) {
      FUN_1070_2888(0x1070);
    }
    iVar7 = FUN_1070_3318();
    *(int *)(iVar9 + 0xa3) = iVar7;
    uVar6 = *(uint *)(iVar9 + 0xa3);
    iVar7 = uVar6 + uVar5;
    if (SCARRY2((int)uVar6 >> 0xf,iVar4) !=
        SCARRY2(((int)uVar6 >> 0xf) + iVar4,(uint)CARRY2(uVar6,uVar5))) {
      iVar7 = FUN_1070_2888(0x1070);
    }
    *(int *)(iVar9 + 0xa7) = iVar7;
    puVar3 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar2 = (undefined2 *)((int)*puVar3 + 0x18);
    iVar4 = (*(code *)*puVar2)(0x1070,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
    iVar4 = iVar4 >> 0xf;
    FUN_1070_3404();
    uVar5 = FUN_1070_3318();
    puVar3 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar2 = (undefined2 *)((int)*puVar3 + 0x18);
    uVar6 = (*(code *)*puVar2)(0x1070,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
    if (SBORROW2((int)uVar6 >> 0xf,iVar4) !=
        SBORROW2(((int)uVar6 >> 0xf) - iVar4,(uint)(uVar6 < uVar5))) {
      FUN_1070_2888(0x1070);
    }
    iVar7 = FUN_1070_3318();
    *(int *)(iVar9 + 0xa5) = iVar7;
    uVar6 = *(uint *)(iVar9 + 0xa5);
    iVar7 = uVar6 + uVar5;
    if (SCARRY2((int)uVar6 >> 0xf,iVar4) !=
        SCARRY2(((int)uVar6 >> 0xf) + iVar4,(uint)CARRY2(uVar6,uVar5))) {
      iVar7 = FUN_1070_2888(0x1070);
    }
    *(int *)(iVar9 + 0xa9) = iVar7;
    uVar6 = (uint)*(char *)(iVar9 + 0xc9);
    puVar1 = (uint *)(iVar9 + 0xcd);
    uVar5 = *puVar1;
    *puVar1 = *puVar1 + uVar6;
    *(int *)(iVar9 + 0xcf) =
         *(int *)(iVar9 + 0xcf) + ((int)uVar6 >> 0xf) + (uint)CARRY2(uVar5,uVar6);
  }
  else {
    FUN_1020_1c0e(param_1);
    puVar3 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar2 = (undefined2 *)((int)*puVar3 + 0x1c);
    uVar8 = (*(code *)*puVar2)((undefined4 *)&DAT_1078_1020,(undefined4 *)puVar3,
                               (int)((ulong)puVar3 >> 0x10));
    *(undefined2 *)(iVar9 + 0xa7) = uVar8;
    puVar3 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar2 = (undefined2 *)((int)*puVar3 + 0x18);
    uVar8 = (*(code *)*puVar2)((undefined4 *)&DAT_1078_1020,(undefined4 *)puVar3,
                               (int)((ulong)puVar3 >> 0x10));
    *(undefined2 *)(iVar9 + 0xa9) = uVar8;
  }
  return;
}


