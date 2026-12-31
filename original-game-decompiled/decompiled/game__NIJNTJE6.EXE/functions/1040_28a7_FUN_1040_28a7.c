
/* ==== FUN_1040_28a7 @ 1040:28a7 ==== 
 * signature: undefined __stdcall16near FUN_1040_28a7(undefined2 param_1, undefined4 param_2)
 * body: 1040:28a7-1040:2902
 */

void FUN_1040_28a7(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  *(undefined2 *)((int)param_2 + 0x21) = 0;
  iVar1 = FUN_1040_2efc(param_2);
  uVar2 = iVar1 - 1;
  if (SBORROW2(iVar1,1)) {
    uVar2 = FUN_1070_2888(0x1040);
  }
  if (uVar2 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar4 = FUN_1068_0de7((undefined4 *)*(undefined4 *)((int)param_2 + 0x2b),local_4);
      FUN_1040_28a7(param_1,uVar4);
      if (local_4 == uVar2) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


