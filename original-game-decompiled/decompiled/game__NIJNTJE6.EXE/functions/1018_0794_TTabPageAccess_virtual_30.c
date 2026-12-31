
/* ==== TTabPageAccess_virtual_30 @ 1018:0794 ==== 
 * signature: undefined __stdcall16far TTabPageAccess_virtual_30(undefined4 param_1)
 * body: 1018:0794-1018:0867
 */

void __stdcall16far TTabPageAccess_virtual_30(undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar2 = *(int *)((int)*(undefined4 *)(iVar3 + 10) + 8) - 1;
  if (uVar2 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar5 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar3 + 10),local_4);
      puVar1 = (undefined4 *)FUN_1070_3cb8(0x6b,(undefined2 *)&DAT_1078_1018,uVar5);
      FUN_1070_39c4(puVar1);
      if (local_4 == uVar2) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_1068_0c70((undefined4 *)*(undefined4 *)(iVar3 + 10));
  uVar2 = *(int *)((int)*(undefined4 *)(iVar3 + 6) + 8) - 1;
  if (uVar2 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar5 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar3 + 6),local_4);
      puVar1 = (undefined4 *)FUN_1070_3cb8(0x5c5,(undefined2 *)&DAT_1078_1018,uVar5);
      FUN_1070_39c4(puVar1);
      if (local_4 == uVar2) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_1068_0c70((undefined4 *)*(undefined4 *)(iVar3 + 6));
  FUN_1058_37fa(*(undefined4 *)(iVar3 + 0xe));
  return;
}


