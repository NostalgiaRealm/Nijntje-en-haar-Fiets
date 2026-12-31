
/* ==== FUN_1060_7d6a @ 1060:7d6a ==== 
 * signature: undefined __stdcall16far FUN_1060_7d6a(void)
 * body: 1060:7d6a-1060:7dc2
 */

void __stdcall16far FUN_1060_7d6a(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 local_4;
  
  iVar1 = FUN_1060_5c98(DAT_1078_1122);
  uVar2 = iVar1 - 1;
  if (SBORROW2(iVar1,1)) {
    uVar2 = FUN_1070_2888(0x1060);
  }
  if (uVar2 < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar3 = (undefined4 *)FUN_1060_5c73(DAT_1078_1122,local_4);
      FUN_1058_2535(puVar3);
      if (local_4 == uVar2) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


