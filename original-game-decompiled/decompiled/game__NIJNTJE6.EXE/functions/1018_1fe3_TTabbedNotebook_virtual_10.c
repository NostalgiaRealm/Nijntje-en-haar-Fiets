
/* ==== TTabbedNotebook_virtual_10 @ 1018:1fe3 ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_virtual_10(undefined4 param_1)
 * body: 1018:1fe3-1018:20ef
 */

void __stdcall16far TTabbedNotebook_virtual_10(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  byte bVar6;
  char cVar7;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TComponent_virtual_10(param_1);
  iVar2 = *(int *)((int)*(undefined4 *)(iVar3 + 0xde) + 8) + -1;
  if (-1 < iVar2) {
    local_4 = 0;
    while( true ) {
      if (local_4 == *(int *)(iVar3 + 0xee)) {
        bVar6 = 1;
        uVar5 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar3 + 0xde),local_4);
        puVar1 = (undefined4 *)FUN_1070_3cb8(0x6b,(undefined2 *)&DAT_1078_1018,uVar5);
        FUN_1058_1d65(puVar1,bVar6);
        cVar7 = '\x01';
        uVar5 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar3 + 0xde),local_4);
        puVar1 = (undefined4 *)FUN_1070_3cb8(0x6b,(undefined2 *)&DAT_1078_1018,uVar5);
        FUN_1058_1d24(puVar1,cVar7);
      }
      else {
        bVar6 = 0;
        uVar5 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar3 + 0xde),local_4);
        puVar1 = (undefined4 *)FUN_1070_3cb8(0x6b,(undefined2 *)&DAT_1078_1018,uVar5);
        FUN_1058_1d65(puVar1,bVar6);
        cVar7 = '\0';
        uVar5 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar3 + 0xde),local_4);
        puVar1 = (undefined4 *)FUN_1070_3cb8(0x6b,(undefined2 *)&DAT_1078_1018,uVar5);
        FUN_1058_1d24(puVar1,cVar7);
      }
      if (local_4 == iVar2) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_1058_37fa(param_1);
  return;
}


