
/* ==== FUN_1058_0f4f @ 1058:0f4f ==== 
 * signature: undefined __stdcall16near FUN_1058_0f4f(int param_1, int param_2)
 * body: 1058:0f4f-1058:1024
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1058_0f4f(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int unaff_CS;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_4;
  
  if (DAT_1078_1118 == '\0') {
    uVar1 = DAT_1078_110e - param_1;
    iVar5 = unaff_CS;
    if (SBORROW2(DAT_1078_110e,param_1)) {
      iVar5 = 0x1070;
      uVar1 = FUN_1070_2888(unaff_CS);
    }
    uVar4 = (int)uVar1 >> 0xf;
    iVar2 = (uVar1 ^ uVar4) - uVar4;
    iVar6 = iVar5;
    if (SBORROW2(uVar1 ^ uVar4,uVar4)) {
      iVar6 = 0x1070;
      iVar2 = FUN_1070_2888(iVar5);
    }
    if (iVar2 < 5) {
      uVar1 = DAT_1078_1110 - param_2;
      iVar5 = iVar6;
      if (SBORROW2(DAT_1078_1110,param_2)) {
        iVar5 = 0x1070;
        uVar1 = FUN_1070_2888(iVar6);
      }
      uVar4 = (int)uVar1 >> 0xf;
      iVar6 = (uVar1 ^ uVar4) - uVar4;
      if (SBORROW2(uVar1 ^ uVar4,uVar4)) {
        iVar6 = FUN_1070_2888(iVar5);
      }
      if (iVar6 < 5) {
        return;
      }
    }
  }
  DAT_1078_1118 = 1;
  puVar7 = FUN_1058_0ea4('\0',param_1,param_2);
  if (puVar7 != (undefined4 *)CONCAT22(DAT_1078_110c,DAT_1078_110a)) {
    FUN_1058_0e34();
    DAT_1078_1112 = param_1;
    DAT_1078_1114 = param_2;
    DAT_1078_110a = (undefined4 *)puVar7;
    DAT_1078_110c = (int)((ulong)puVar7 >> 0x10);
    FUN_1058_0e34();
  }
  DAT_1078_1112 = param_1;
  DAT_1078_1114 = param_2;
  local_4 = -0xd;
  uVar3 = FUN_1058_0e34();
  if ((char)uVar3 != '\0') {
    local_4 = *(int *)((int)_DAT_1078_1106 + 0x3e);
  }
  FUN_1060_5f89(DAT_1078_1122,local_4);
  SETCURSOR();
  return;
}


