
/* ==== FUN_1058_483b @ 1058:483b ==== 
 * signature: undefined __cdecl16far FUN_1058_483b(undefined4 * param_1, undefined4 param_2)
 * body: 1058:483b-1058:4984
 */

void __cdecl16far FUN_1058_483b(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 *unaff_CS;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined2 unaff_SS;
  undefined4 uVar12;
  undefined2 uStack_38;
  undefined1 local_2a [32];
  int local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  local_a = *(int *)((int)param_2 + 2);
  puVar7 = (undefined4 *)param_1;
  iVar9 = (int)((ulong)param_1 >> 0x10);
  if (local_a == 0) {
    uStack_38 = 0x4859;
    FUN_1058_64ed(param_1);
    uStack_38 = 0x1058;
    unaff_CS = (undefined2 *)&DAT_1078_13b0;
    local_a = BEGINPAINT();
  }
  uStack_38 = DAT_1078_0c28;
  if (*(int *)((int)puVar7 + 0x92) == 0 && *(int *)(puVar7 + 0x25) == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    DAT_1078_0c28 = &uStack_38;
    (*(code *)*puVar1)(unaff_CS);
  }
  else {
    puVar10 = (undefined2 *)&DAT_1078_13b0;
    DAT_1078_0c28 = &uStack_38;
    local_8 = SAVEDC(unaff_CS);
    local_6 = 2;
    iVar3 = *(int *)((int)*(undefined4 *)((int)puVar7 + 0x92) + 8);
    iVar2 = iVar3 + -1;
    if (SBORROW2(iVar3,1)) {
      puVar10 = (undefined2 *)0x1070;
      iVar2 = FUN_1070_2888(0x13b0);
    }
    if (-1 < iVar2) {
      local_4 = 0;
      do {
        puVar10 = (undefined2 *)0x1068;
        uVar12 = FUN_1068_0de7((undefined4 *)*(undefined4 *)((int)puVar7 + 0x92),local_4);
        uVar6 = (undefined2)((ulong)uVar12 >> 0x10);
        iVar3 = (int)uVar12;
        if (((*(char *)(iVar3 + 0x29) != '\0') || ((*(byte *)(iVar3 + 0x18) & 0x10) != 0)) &&
           ((*(byte *)(iVar3 + 0x26) & 0x40) != 0)) {
          uVar12 = CONCAT22(*(undefined2 *)(iVar3 + 0x1e),*(undefined2 *)(iVar3 + 0x20));
          iVar4 = *(int *)(iVar3 + 0x1e) + *(int *)(iVar3 + 0x22);
          if (SCARRY2(*(int *)(iVar3 + 0x1e),*(int *)(iVar3 + 0x22))) {
            puVar10 = (undefined2 *)0x1070;
            iVar4 = FUN_1070_2888(0x1068);
          }
          iVar5 = *(int *)(iVar3 + 0x20) + *(int *)(iVar3 + 0x24);
          puVar11 = puVar10;
          if (SCARRY2(*(int *)(iVar3 + 0x20),*(int *)(iVar3 + 0x24))) {
            puVar11 = (undefined2 *)0x1070;
            iVar5 = FUN_1070_2888((int)puVar10);
          }
          puVar10 = (undefined2 *)&DAT_1078_13b0;
          local_6 = EXCLUDECLIPRECT(puVar11,iVar5,iVar4,uVar12);
          if (local_6 == 1) break;
        }
        if (local_4 == iVar2) break;
        local_4 = local_4 + 1;
      } while( true );
    }
    if (local_6 != 1) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x70);
      (*(code *)*puVar1)(puVar10,param_1,local_a);
    }
    iVar9 = local_a;
    RESTOREDC(puVar10,local_8);
  }
  FUN_1058_49dd(param_1,0,0,local_a);
  DAT_1078_0c28 = (undefined2 *)iVar9;
  uStack_38 = 0x49a5;
  if (*(int *)((int)param_2 + 2) == 0) {
    FUN_1058_64ed(param_1);
    ENDPAINT(0x1058,local_2a,unaff_SS);
  }
  return;
}


