
/* ==== FUN_1010_15ab @ 1010:15ab ==== 
 * signature: undefined __stdcall16far FUN_1010_15ab(undefined4 * param_1)
 * body: 1010:15ab-1010:1713
 */

void __stdcall16far FUN_1010_15ab(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined1 local_28 [4];
  int local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_6 = 0x15b6;
  FUN_1070_288e();
  while( true ) {
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    puVar7 = (undefined4 *)param_1;
    bVar5 = FUN_1010_1dd0(param_1);
    if (!bVar5) break;
    FUN_1060_6fd0(DAT_1078_111e);
  }
  local_22 = *(undefined2 *)(puVar7 + 0x60);
  local_20 = *(undefined2 *)((int)puVar7 + 0x182);
  local_1e = *(undefined2 *)(puVar7 + 0x61);
  local_1c = *(undefined2 *)((int)puVar7 + 0x186);
  local_1a = *(undefined2 *)(puVar7 + 0x62);
  local_18 = *(undefined2 *)((int)puVar7 + 0x18a);
  local_16 = *(undefined2 *)(puVar7 + 99);
  local_14 = *(undefined2 *)((int)puVar7 + 0x18e);
  local_12 = *(undefined2 *)(puVar7 + 100);
  local_10 = *(undefined2 *)((int)puVar7 + 0x192);
  local_e = *(undefined2 *)(puVar7 + 0x65);
  local_c = *(undefined2 *)((int)puVar7 + 0x196);
  local_a = *(undefined2 *)(puVar7 + 0x66);
  local_8 = *(undefined2 *)((int)puVar7 + 0x19a);
  local_6 = *(undefined2 *)(puVar7 + 0x67);
  local_24 = 1;
  while( true ) {
    puVar2 = *(undefined4 **)(local_28 + local_24 * 4 + 2);
    uVar9 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar4 = (undefined4 *)puVar2;
    local_28 = (undefined1  [4])TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
    puVar1 = (undefined2 *)((int)*(undefined4 *)local_28 + 0x28);
    (*(code *)*puVar1)(0x1050,SUB42(local_28,0),(int)((ulong)local_28 >> 0x10),
                       (char)*(undefined2 *)((int)puVar4 + 0x22));
    puVar1 = (undefined2 *)((int)*(undefined4 *)local_28 + 0x24);
    (*(code *)*puVar1)(0x1050,local_28._0_2_,local_28._2_2_,*(undefined2 *)(puVar4 + 9));
    puVar3 = (undefined4 *)puVar4[0x31];
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),local_28._0_2_,
                       local_28._2_2_);
    FUN_1070_39c4((undefined4 *)local_28);
    *(undefined1 *)(puVar4 + 0x32) = 0x17;
    FUN_1020_1b30(puVar2);
    if (local_24 == 8) break;
    local_24 = local_24 + 1;
  }
  while( true ) {
    cVar6 = FUN_1020_3cbd(puVar7[0x60]);
    if (cVar6 == '\0') break;
    FUN_1060_6fd0(DAT_1078_111e);
  }
  FUN_1060_5643(param_1);
  return;
}


