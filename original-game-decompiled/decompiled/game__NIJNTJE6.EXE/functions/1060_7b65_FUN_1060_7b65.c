
/* ==== FUN_1060_7b65 @ 1060:7b65 ==== 
 * signature: undefined __stdcall16far FUN_1060_7b65(undefined4 param_1)
 * body: 1060:7b65-1060:7d69
 */

void __stdcall16far FUN_1060_7b65(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte local_210 [256];
  byte local_110 [257];
  char local_f;
  int local_e;
  int local_c;
  undefined4 *local_a;
  int iStack_8;
  int local_6;
  int local_4;
  
  GETCURSORPOS();
  puVar5 = FUN_1058_0ea4('\x01',local_6,local_4);
  local_c = (int)((ulong)puVar5 >> 0x10);
  local_a = (undefined4 *)puVar5;
  iStack_8 = local_c;
  if ((local_a != (undefined4 *)0x0 || local_c != 0) && ((*(byte *)(local_a + 6) & 0x10) != 0)) {
    local_a = (undefined4 *)0x0;
    iStack_8 = 0;
  }
  local_e = FUN_1058_0d73();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(int *)(iVar2 + 0x26) != iStack_8) || ((undefined4 *)*(int *)(iVar2 + 0x24) != local_a)) {
    if (((*(int *)(iVar2 + 0x24) != 0 || *(int *)(iVar2 + 0x26) != 0) &&
        (local_e == 0 && local_c == 0)) ||
       (((local_e != 0 || local_c != 0 && (*(int *)(iVar2 + 0x26) == local_c)) &&
        (*(int *)(iVar2 + 0x24) == local_e)))) {
      FUN_1058_2535((undefined4 *)*(undefined4 *)(iVar2 + 0x24));
    }
    *(undefined2 *)(iVar2 + 0x24) = local_a;
    *(int *)(iVar2 + 0x26) = iStack_8;
    if (((*(int *)(iVar2 + 0x24) != 0 || *(int *)(iVar2 + 0x26) != 0) &&
        (local_e == 0 && local_c == 0)) ||
       ((local_e != 0 || local_c != 0 &&
        ((*(int *)(iVar2 + 0x26) == local_c && (*(int *)(iVar2 + 0x24) == local_e)))))) {
      FUN_1058_2535((undefined4 *)*(undefined4 *)(iVar2 + 0x24));
    }
  }
  uVar4 = 0x1058;
  if (*(char *)(iVar2 + 0x47) != '\0') {
    if (*(int *)(iVar2 + 0x24) == 0 && *(int *)(iVar2 + 0x26) == 0) {
      uVar4 = 0x1060;
      FUN_1060_7646(param_1);
    }
    else if ((local_e == 0 && local_c == 0) ||
            ((*(int *)(iVar2 + 0x26) == local_c && (*(int *)(iVar2 + 0x24) == local_e)))) {
      uVar4 = 0x1060;
      FUN_1060_7a34(param_1,local_6,local_4);
    }
    else {
      uVar4 = 0x1060;
      FUN_1060_7a10(param_1);
    }
  }
  while (local_a != (undefined4 *)0x0 || iStack_8 != 0) {
    uVar4 = 0x1058;
    FUN_1058_2092((undefined4 *)CONCAT22(iStack_8,local_a),(byte *)CONCAT22(unaff_SS,local_110));
    if (local_110[0] != 0) break;
    puVar1 = (undefined2 *)((int)local_a + 0x1a);
    iStack_8 = *(int *)(local_a + 7);
    local_a = (undefined4 *)*puVar1;
  }
  if (local_a == (undefined4 *)0x0 && iStack_8 == 0) {
    FUN_1060_7df1(DAT_1078_111e,(byte *)CONCAT22(uVar4,(byte *)0x7b64));
  }
  else {
    pbVar7 = (byte *)CONCAT22(unaff_SS,local_210);
    pbVar6 = (byte *)CONCAT22(unaff_SS,local_110);
    FUN_1058_2092((undefined4 *)CONCAT22(iStack_8,local_a),pbVar6);
    FUN_1058_0d11(pbVar6,pbVar7);
    FUN_1060_7df1(DAT_1078_111e,pbVar7);
  }
  local_f = '\x01';
  if (*(int *)(iVar2 + 0x87) != 0) {
    (*(code *)*(undefined2 *)(iVar2 + 0x85))
              (0x1060,*(undefined2 *)(iVar2 + 0x89),*(undefined2 *)(iVar2 + 0x8b),&local_f);
  }
  if (local_f != '\0') {
    WAITMESSAGE();
  }
  return;
}


