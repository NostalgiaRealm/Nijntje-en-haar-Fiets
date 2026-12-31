
/* ==== FUN_1058_326b @ 1058:326b ==== 
 * signature: undefined2 __stdcall16near FUN_1058_326b(undefined2 param_1, char param_2, undefined4 param_3, undefined4 param_4)
 * body: 1058:326b-1058:332b
 */

undefined2 FUN_1058_326b(undefined2 param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 in_AX;
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar5;
  int unaff_CS;
  int iVar7;
  undefined4 uVar8;
  undefined1 local_3;
  int iVar4;
  undefined2 uVar6;
  
  local_3 = 0;
  uVar1 = CONCAT11((char)((uint)in_AX >> 8),param_2);
  iVar3 = (int)param_4;
  uVar5 = (undefined2)((ulong)param_4 >> 0x10);
  iVar4 = (int)param_3;
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 == '\x01') {
    uVar1 = *(uint *)(iVar3 + 0x20) & 0xff00;
    if ((int)*(uint *)(iVar3 + 0x20) < *(int *)(iVar4 + 0x20)) {
      uVar1 = uVar1 + 1;
    }
    local_3 = (undefined1)uVar1;
  }
  else if (param_2 == '\x02') {
    iVar2 = *(int *)(iVar4 + 0x20) + *(int *)(iVar4 + 0x24);
    iVar7 = unaff_CS;
    if (SCARRY2(*(int *)(iVar4 + 0x20),*(int *)(iVar4 + 0x24))) {
      iVar7 = 0x1070;
      iVar2 = FUN_1070_2888(unaff_CS);
    }
    uVar8 = CONCAT22(iVar2,*(int *)(iVar3 + 0x20) + *(int *)(iVar3 + 0x24));
    if (SCARRY2(*(int *)(iVar3 + 0x20),*(int *)(iVar3 + 0x24))) {
      uVar8 = FUN_1070_2888(iVar7);
    }
    uVar1 = (uint)uVar8 & 0xff00;
    if ((int)((ulong)uVar8 >> 0x10) < (int)(uint)uVar8) {
      uVar1 = uVar1 + 1;
    }
    local_3 = (undefined1)uVar1;
  }
  else if (param_2 == '\x03') {
    uVar1 = *(uint *)(iVar3 + 0x1e) & 0xff00;
    if ((int)*(uint *)(iVar3 + 0x1e) < *(int *)(iVar4 + 0x1e)) {
      uVar1 = uVar1 + 1;
    }
    local_3 = (undefined1)uVar1;
  }
  else if (param_2 == '\x04') {
    iVar2 = *(int *)(iVar4 + 0x1e) + *(int *)(iVar4 + 0x22);
    iVar7 = unaff_CS;
    if (SCARRY2(*(int *)(iVar4 + 0x1e),*(int *)(iVar4 + 0x22))) {
      iVar7 = 0x1070;
      iVar2 = FUN_1070_2888(unaff_CS);
    }
    uVar8 = CONCAT22(iVar2,*(int *)(iVar3 + 0x1e) + *(int *)(iVar3 + 0x22));
    if (SCARRY2(*(int *)(iVar3 + 0x1e),*(int *)(iVar3 + 0x22))) {
      uVar8 = FUN_1070_2888(iVar7);
    }
    uVar1 = (uint)uVar8 & 0xff00;
    if ((int)((ulong)uVar8 >> 0x10) < (int)(uint)uVar8) {
      uVar1 = uVar1 + 1;
    }
    local_3 = (undefined1)uVar1;
  }
  return CONCAT11((char)(uVar1 >> 8),local_3);
}


