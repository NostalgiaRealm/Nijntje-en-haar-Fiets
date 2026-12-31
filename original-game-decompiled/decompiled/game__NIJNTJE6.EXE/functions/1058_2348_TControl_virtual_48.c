
/* ==== TControl_virtual_48 @ 1058:2348 ==== 
 * signature: undefined __stdcall16near TControl_virtual_48(undefined2 param_1, undefined4 param_2)
 * body: 1058:2348-1058:2409
 */

void TControl_virtual_48(undefined2 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  
  iVar7 = (int)((ulong)param_2 >> 0x10);
  iVar6 = (int)param_2;
  if ((((*(char *)(iVar6 + 0x29) != '\0') || ((*(byte *)(iVar6 + 0x18) & 0x10) != 0)) &&
      (*(int *)(iVar6 + 0x1a) != 0 || *(int *)(iVar6 + 0x1c) != 0)) &&
     (uVar2 = FUN_1058_6737(*(undefined4 *)(iVar6 + 0x1a)), (char)uVar2 != '\0')) {
    if ((*(byte *)(iVar6 + 0x26) & 0x40) != 0) {
      FUN_1058_64ed((undefined4 *)*(undefined4 *)(iVar6 + 0x1a));
      puVar8 = (undefined2 *)&DAT_1078_13b0;
      uVar3 = GETDC();
      DAT_1078_0c28 = &stack0xfff2;
      uVar11 = *(undefined2 *)(iVar6 + 0x1e);
      uVar10 = *(undefined2 *)(iVar6 + 0x20);
      iVar4 = *(int *)(iVar6 + 0x1e) + *(int *)(iVar6 + 0x22);
      puVar1 = &stack0xfff2;
      uVar12 = uVar3;
      if (SCARRY2(*(int *)(iVar6 + 0x1e),*(int *)(iVar6 + 0x22))) {
        puVar8 = (undefined2 *)0x1070;
        iVar4 = FUN_1070_2888(0x13b0);
        puVar1 = DAT_1078_0c28;
      }
      DAT_1078_0c28 = puVar1;
      iVar5 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x24);
      puVar9 = puVar8;
      if (SCARRY2(*(int *)(iVar6 + 0x20),*(int *)(iVar6 + 0x24))) {
        puVar9 = (undefined2 *)0x1070;
        iVar5 = FUN_1070_2888((int)puVar8);
      }
      INTERSECTCLIPRECT(puVar9,iVar5,iVar4,uVar10,uVar11);
      FUN_1058_49dd(*(undefined4 *)(iVar6 + 0x1a),iVar6,iVar7,uVar3);
      DAT_1078_0c28 = (undefined1 *)uVar12;
      FUN_1058_64ed((undefined4 *)*(undefined4 *)(iVar6 + 0x1a));
      RELEASEDC(0x1058,uVar3);
      return;
    }
    FUN_1058_2424();
    return;
  }
  return;
}


