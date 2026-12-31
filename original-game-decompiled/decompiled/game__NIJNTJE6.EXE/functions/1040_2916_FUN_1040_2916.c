
/* ==== FUN_1040_2916 @ 1040:2916 ==== 
 * signature: undefined __stdcall16far FUN_1040_2916(undefined4 param_1)
 * body: 1040:2916-1040:2a81
 */

void __stdcall16far FUN_1040_2916(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  char cVar7;
  char *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte local_204 [256];
  uint local_104;
  byte local_102 [256];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  cVar7 = *(char *)(iVar3 + 0x31) == '\0';
  if ((bool)cVar7) {
    return;
  }
  FUN_1070_0a77((byte *)*(undefined4 *)(iVar3 + 0x1b),(byte *)CONCAT22(unaff_SS,local_102));
  FUN_1070_3566((byte *)0x10702914,(byte *)*(undefined4 *)(iVar3 + 0x1b));
  local_104 = *(uint *)(*(char *)(iVar3 + 0x20) * 4 + 0x7cc) |
              *(uint *)(*(char *)(iVar3 + 0x1a) * 4 + 0x7b8) |
              *(uint *)(*(char *)(iVar3 + 0x1f) * 4 + 0x7c4) | *(uint *)(cVar7 * 4 + 0x7d4) | 0x400;
  uVar6 = 0x1040;
  iVar1 = FUN_1040_2efc(param_1);
  if (0 < iVar1) {
    uVar2 = local_104 | 0x10;
    uVar4 = FUN_1040_2c33(param_1);
    INSERTMENU(0x1040,local_102,unaff_SS,uVar4,uVar2);
    return;
  }
  if (*(int *)(iVar3 + 0x2f) != 0) {
    if ((*(int *)(iVar3 + 0x45) != 0 || *(int *)(iVar3 + 0x47) != 0) &&
       (uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x45) >> 0x10),
       iVar1 = (int)*(undefined4 *)(iVar3 + 0x45),
       *(int *)(iVar1 + 0x45) == 0 && *(int *)(iVar1 + 0x47) == 0)) {
      uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x45) >> 0x10);
      iVar1 = (int)*(undefined4 *)(iVar3 + 0x45);
      uVar6 = 0x1070;
      iVar1 = FUN_1070_3c9a(0x1e2a,0x1040,
                            CONCAT22(*(undefined2 *)(iVar1 + 6),*(undefined2 *)(iVar1 + 4)));
      if ((char)iVar1 != '\0') goto LAB_1040_2a63;
    }
    pcVar8 = FUN_1070_09ce((char *)CONCAT22(unaff_SS,local_102));
    pbVar9 = (byte *)FUN_1070_0a2c((char *)0x107807dc,pcVar8);
    pbVar10 = local_204;
    uVar5 = unaff_SS;
    FUN_1040_20a9(*(uint *)(iVar3 + 0x2f),(byte *)CONCAT22(unaff_SS,pbVar10));
    uVar6 = 0x1070;
    FUN_1070_0a77((byte *)CONCAT22(uVar5,pbVar10),pbVar9);
  }
LAB_1040_2a63:
  INSERTMENU(uVar6,local_102,unaff_SS,*(undefined2 *)(iVar3 + 0x43),local_104,0xffff);
  return;
}


