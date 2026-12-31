
/* ==== FUN_1060_739d @ 1060:739d ==== 
 * signature: undefined2 __stdcall16far FUN_1060_739d(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1060:739d-1060:7467
 */

/* WARNING: Removing unreachable block (ram,0x106073dd) */

undefined2 __stdcall16far
FUN_1060_739d(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar5;
  byte local_104 [257];
  undefined1 local_3;
  
  local_3 = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar1 = 0;
  if (*(int *)(iVar3 + 0x77) != 0) {
    uVar1 = (*(code *)*(undefined2 *)(iVar3 + 0x75))();
    local_3 = (undefined1)uVar1;
  }
  uVar2 = (undefined1)((uint)uVar1 >> 8);
  if (*(char *)*(undefined4 *)(iVar3 + 0x28) == '\0') {
    if (DAT_1078_0c46 == 0) {
      POSTMESSAGE(unaff_CS,param_2,param_3,param_4,0xf1f);
      uVar2 = extraout_AH;
    }
  }
  else {
    if (*(int *)(iVar3 + 0x20) != 0 || *(int *)(iVar3 + 0x22) != 0) {
      FUN_1058_64ed((undefined4 *)*(undefined4 *)(iVar3 + 0x20));
    }
    pbVar5 = FUN_1070_0a77((byte *)*(undefined4 *)(iVar3 + 0x28),
                           (byte *)CONCAT22(unaff_SS,local_104));
    iVar3 = WINHELP(0x1070,param_2,param_3,param_4,pbVar5);
    local_3 = iVar3 != 0;
    uVar2 = (undefined1)((uint)-iVar3 >> 8);
  }
  return CONCAT11(uVar2,local_3);
}


