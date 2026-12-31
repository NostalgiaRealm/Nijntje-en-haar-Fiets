
/* ==== FUN_1058_41e5 @ 1058:41e5 ==== 
 * signature: uint __stdcall16far FUN_1058_41e5(undefined4 * param_1)
 * body: 1058:41e5-1058:42c3;1058:42df-1058:42e2
 */

uint __stdcall16far FUN_1058_41e5(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined2 in_AX;
  byte bVar5;
  uint uVar4;
  undefined4 *puVar6;
  undefined2 uVar7;
  int unaff_CS;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iStack_10;
  uint local_6;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  bVar5 = (byte)((uint)in_AX >> 8);
  if (((*(char *)((int)puVar6 + 0x29) == '\0') && ((*(byte *)(puVar6 + 6) & 0x10) == 0)) ||
     ((*(byte *)(puVar6 + 10) & 8) != 0)) {
    local_6 = (uint)bVar5 << 8;
  }
  else {
    local_6 = CONCAT11(bVar5,1);
  }
  cVar3 = (char)local_6;
  if (cVar3 != '\0') {
    if (*(int *)((int)puVar6 + 0xa2) == 0) {
      puVar2 = (undefined2 *)((int)*param_1 + 0x54);
      iStack_10 = 0x4227;
      (*(code *)*puVar2)();
    }
    local_6 = 0;
    if (*(int *)((int)puVar6 + 0x96) != 0 || *(int *)(puVar6 + 0x26) != 0) {
      iVar1 = *(int *)((int)*(undefined4 *)((int)puVar6 + 0x96) + 8);
      uVar4 = iVar1 - 1;
      iVar8 = unaff_CS;
      if (SBORROW2(iVar1,1)) {
        iVar8 = 0x1070;
        uVar4 = FUN_1070_2888(unaff_CS);
      }
      local_6 = 0;
      if (uVar4 < 0x8000) {
        local_6 = 0;
        while( true ) {
          iStack_10 = iVar8;
          puVar9 = (undefined4 *)
                   FUN_1068_0de7((undefined4 *)*(undefined4 *)((int)puVar6 + 0x96),local_6);
          iVar8 = 0x1058;
          iStack_10 = 0x4278;
          FUN_1058_41e5(puVar9);
          if (local_6 == uVar4) break;
          local_6 = local_6 + 1;
        }
      }
    }
  }
  if ((*(int *)((int)puVar6 + 0xa2) != 0) &&
     (local_6 = CONCAT11((char)(local_6 >> 8),*(char *)((int)puVar6 + 0xa7)),
     *(char *)((int)puVar6 + 0xa7) != cVar3)) {
    *(char *)((int)puVar6 + 0xa7) = cVar3;
    iStack_10 = (int)DAT_1078_0c28;
    DAT_1078_0c28 = &iStack_10;
    uVar10 = FUN_1058_2535(param_1);
    local_6 = (uint)uVar10;
    DAT_1078_0c28 = (int *)iStack_10;
  }
  return local_6;
}


