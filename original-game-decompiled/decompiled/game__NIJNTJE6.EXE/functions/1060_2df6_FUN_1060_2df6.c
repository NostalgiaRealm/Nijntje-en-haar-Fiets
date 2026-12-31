
/* ==== FUN_1060_2df6 @ 1060:2df6 ==== 
 * signature: int __stdcall16far FUN_1060_2df6(undefined4 * param_1, char param_2)
 * body: 1060:2df6-1060:2ef1
 */

int __stdcall16far FUN_1060_2df6(undefined4 *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int unaff_CS;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  byte local_5;
  int local_4;
  
  local_4 = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  local_5 = *(byte *)((int)puVar3 + 0xed);
  if ((*(byte *)(puVar3 + 6) & 0x10) != 0) {
    local_5 = 2;
  }
  if (local_5 != 0) {
    uVar1 = *(uint *)(*(char *)((int)puVar3 + 0xed) * 2 + 0xa3a);
    iVar2 = uVar1 + (int)param_2;
    iVar5 = unaff_CS;
    if (CARRY2(uVar1,(int)param_2)) {
      iVar5 = 0x1070;
      iVar2 = FUN_1070_2888(unaff_CS);
    }
    puVar6 = (undefined2 *)&DAT_1078_13b0;
    iVar5 = GETSYSTEMMETRICS(iVar5,iVar2);
    local_4 = (int)((long)iVar5 * 2);
    if ((long)local_4 != (long)iVar5 * 2) {
      puVar6 = (undefined2 *)0x1070;
      local_4 = FUN_1070_2888(0x13b0);
    }
    if (local_5 == 3) {
      local_4 = local_4 + 2;
    }
    if (param_2 != '\0') {
      puVar7 = (undefined2 *)&DAT_1078_13b0;
      iVar5 = GETSYSTEMMETRICS(puVar6,4);
      iVar2 = iVar5 + -1;
      if (SBORROW2(iVar5,1)) {
        puVar7 = (undefined2 *)0x1070;
        iVar2 = FUN_1070_2888(0x13b0);
      }
      local_4 = local_4 + iVar2;
      if (*(int *)(puVar3 + 0x40) != 0 || *(int *)((int)puVar3 + 0x102) != 0) {
        iVar5 = GETSYSTEMMETRICS(puVar7,0xf);
        iVar2 = iVar5 + 1;
        if (SCARRY2(iVar5,1)) {
          iVar2 = FUN_1070_2888(0x13b0);
        }
        local_4 = local_4 + iVar2;
      }
    }
  }
  FUN_1058_64ed(param_1);
  puVar6 = (undefined2 *)&DAT_1078_13b0;
  uVar8 = GETWINDOWLONG(0x1058,0xfff0);
  if ((*(uint *)(param_2 * 4 + 0xa42) & (uint)uVar8) != 0 ||
      (*(uint *)(param_2 * 4 + 0xa44) & (uint)((ulong)uVar8 >> 0x10)) != 0) {
    iVar5 = param_2 + 2;
    if (SCARRY2((int)param_2,2)) {
      puVar6 = (undefined2 *)0x1070;
      iVar5 = FUN_1070_2888(0x13b0);
    }
    iVar5 = GETSYSTEMMETRICS(puVar6,iVar5);
    local_4 = local_4 + iVar5;
    if ((local_5 != 0) && (local_5 < 3)) {
      local_4 = local_4 + -1;
    }
  }
  return local_4;
}


