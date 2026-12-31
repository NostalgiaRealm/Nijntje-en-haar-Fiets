
/* ==== TMenuItem_virtual_24 @ 1040:2f98 ==== 
 * signature: undefined __stdcall16far TMenuItem_virtual_24(undefined4 param_1, undefined4 param_2)
 * body: 1040:2f98-1040:300a
 */

void __stdcall16far TMenuItem_virtual_24(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  uint local_4;
  
  iVar1 = FUN_1040_2efc(param_1);
  uVar2 = iVar1 - 1;
  if (SBORROW2(iVar1,1)) {
    uVar2 = FUN_1070_2888(0x1040);
  }
  if (uVar2 < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar5 = (undefined4 *)FUN_1040_2f29(param_1,local_4);
      uVar3 = (undefined2)((ulong)puVar5 >> 0x10);
      uVar4 = (undefined2)((ulong)param_2 >> 0x10);
      iVar1 = (int)param_2;
      if ((*(int *)((int)(undefined4 *)puVar5 + 6) == *(int *)(iVar1 + 0x14)) &&
         (*(int *)((undefined4 *)puVar5 + 1) == *(int *)(iVar1 + 0x12))) {
        FUN_1068_41fc(iVar1,uVar4,puVar5);
      }
      if (local_4 == uVar2) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


