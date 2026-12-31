
/* ==== FUN_1040_3805 @ 1040:3805 ==== 
 * signature: undefined __stdcall16near FUN_1040_3805(int param_1)
 * body: 1040:3805-1040:390e
 */

void FUN_1040_3805(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 unaff_SS;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  int iVar10;
  int local_c;
  char *local_6;
  
  puVar5 = (undefined2 *)&DAT_1078_13b0;
  iVar2 = GETMENUITEMCOUNT();
  pcVar1 = (char *)(param_1 - 7);
  local_c = 0;
  local_6 = (char *)(param_1 + -0x202);
  while ((local_c < iVar2 && (local_6 < pcVar1))) {
    iVar3 = (int)pcVar1 - (int)local_6;
    puVar6 = puVar5;
    pcVar8 = local_6;
    uVar9 = unaff_SS;
    iVar10 = local_c;
    if (pcVar1 < local_6) {
      puVar6 = (undefined2 *)0x1070;
      iVar3 = FUN_1070_2888((int)puVar5);
    }
    GETMENUSTRING(puVar6,0x400,iVar3,pcVar8,uVar9,iVar10);
    pcVar7 = FUN_1070_09ce((char *)CONCAT22(unaff_SS,local_6));
    uVar4 = GETMENUSTATE();
    if ((uVar4 & 2) != 0) {
      pcVar7 = FUN_1070_0a2c((char *)0x107807de,pcVar7);
    }
    if ((uVar4 & 0x40) != 0) {
      pcVar7 = FUN_1070_0a2c((char *)0x107807e0,pcVar7);
    }
    if ((uVar4 & 1) != 0) {
      pcVar7 = FUN_1070_0a2c((char *)0x107807e2,pcVar7);
    }
    puVar5 = (undefined2 *)0x1070;
    pcVar7 = FUN_1070_0a2c((char *)0x107807e4,pcVar7);
    unaff_SS = (undefined2)((ulong)pcVar7 >> 0x10);
    local_c = local_c + 1;
    local_6 = (char *)pcVar7;
  }
  return;
}


