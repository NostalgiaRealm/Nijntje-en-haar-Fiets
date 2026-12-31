
/* ==== TStringList_virtual_30 @ 1068:1dea ==== 
 * signature: undefined __stdcall16far TStringList_virtual_30(undefined4 * param_1)
 * body: 1068:1dea-1068:1e5e
 */

void __stdcall16far TStringList_virtual_30(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int unaff_CS;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  puVar2 = (undefined2 *)((int)*param_1 + 0x5c);
  puVar7 = param_1;
  (*(code *)*puVar2)();
  iVar1 = *(int *)((int)*(undefined4 *)((int)puVar4 + 6) + 8);
  uVar3 = iVar1 - 1;
  if (SBORROW2(iVar1,1)) {
    uVar3 = FUN_1070_2888(unaff_CS);
  }
  if (uVar3 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar6 = FUN_1068_0de7((undefined4 *)*(undefined4 *)((int)puVar4 + 6),local_4);
      FUN_1068_1c38(uVar6);
      if (local_4 == uVar3) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_1068_0c70((undefined4 *)*(undefined4 *)((int)puVar4 + 6));
  puVar2 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar2)(0x1068,param_1,puVar7);
  return;
}


