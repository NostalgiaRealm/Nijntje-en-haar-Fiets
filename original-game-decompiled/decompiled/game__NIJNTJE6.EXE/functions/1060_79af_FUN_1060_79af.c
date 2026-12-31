
/* ==== FUN_1060_79af @ 1060:79af ==== 
 * signature: undefined __stdcall16far FUN_1060_79af(undefined4 param_1)
 * body: 1060:79af-1060:7a0f
 */

void __stdcall16far FUN_1060_79af(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  byte *pbVar5;
  byte local_102 [256];
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = SETTIMER(unaff_CS,0x60d5,0x1060,*(undefined2 *)(iVar2 + 0x41),1);
  *(undefined2 *)(iVar2 + 0x49) = uVar1;
  *(bool *)(iVar2 + 0x48) = *(int *)(iVar2 + 0x49) != 0;
  if (*(char *)(iVar2 + 0x48) == '\0') {
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1070_07eb(0xf032,pbVar5);
    puVar4 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0022,'\x01',pbVar5);
    FUN_1070_3041(0x1070,puVar4);
  }
  return;
}


