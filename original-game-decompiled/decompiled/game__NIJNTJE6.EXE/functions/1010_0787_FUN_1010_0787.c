
/* ==== FUN_1010_0787 @ 1010:0787 ==== 
 * signature: undefined __stdcall16far FUN_1010_0787(undefined4 * param_1)
 * body: 1010:0787-1010:0a2f;1010:0a32-1010:0a3f
 */

void __stdcall16far FUN_1010_0787(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar8;
  byte local_10e [256];
  undefined4 *local_e;
  undefined2 uStack_c;
  int local_a;
  char local_7;
  undefined2 local_6;
  
  _local_6 = (undefined4 *)CONCAT22(unaff_CS,0x792);
  FUN_1070_288e();
  bVar4 = FUN_1010_1dd0(param_1);
  if ((((!bVar4) && (DAT_1078_0e10 == '\0')) && (DAT_1078_0de6 != 0)) && (DAT_1078_0de4 != 0)) {
    DAT_1078_0e10 = 1;
    local_a = 1;
    while( true ) {
      uVar2 = *(undefined4 *)(local_a * 4 + 0xdec);
      uVar7 = 0x50;
      FUN_1050_14b8(*(undefined4 *)((int)uVar2 + 0x97),5);
      if (local_a == 8) break;
      local_a = local_a + 1;
    }
    iVar5 = DAT_1078_0de6 + 4;
    if (SCARRY2(DAT_1078_0de6,4)) {
      uVar7 = 0x70;
      iVar5 = FUN_1070_2888(0x1050);
    }
    uVar2 = *(undefined4 *)(iVar5 * 4 + 0xdec);
    uStack_c = (undefined2)((ulong)uVar2 >> 0x10);
    local_e = (undefined4 *)uVar2;
    uVar2 = *(undefined4 *)(DAT_1078_0de4 * 4 + 0xdec);
    uVar6 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar5 = (int)uVar2;
    puVar3 = (undefined4 *)*(undefined4 *)((int)local_e + 0xc4);
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    (*(code *)*puVar1)(uVar7,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),
                       *(undefined2 *)(iVar5 + 0xc4),(char)*(undefined2 *)(iVar5 + 0xc6));
    *(undefined1 *)((int)local_e + 200) = 0x10;
    FUN_1020_1b30((undefined4 *)
                  CONCAT13((char)((uint)uStack_c >> 8),CONCAT12((char)uStack_c,local_e)));
    puVar3 = (undefined4 *)*(undefined4 *)(DAT_1078_0de4 * 4 + 0xdec);
    uStack_c = (undefined2)((ulong)puVar3 >> 0x10);
    local_e = (undefined4 *)puVar3;
    _local_6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
    puVar1 = (undefined2 *)((int)*_local_6 + 0x28);
    (*(code *)*puVar1)(0x1050,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                       (char)*(undefined2 *)((int)local_e + 0x22));
    puVar1 = (undefined2 *)((int)*_local_6 + 0x24);
    (*(code *)*puVar1)(0x1050,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                       *(undefined2 *)(local_e + 9));
    puVar1 = (undefined2 *)((int)*(undefined4 *)local_e[0x31] + 8);
    (*(code *)*puVar1)();
    FUN_1070_39c4(_local_6);
    *(undefined1 *)(local_e + 0x32) = 0x10;
    FUN_1020_1b30((undefined4 *)CONCAT22(uStack_c,local_e));
    while( true ) {
      uVar6 = (undefined2)((ulong)param_1 >> 0x10);
      bVar4 = FUN_1010_1dd0(param_1);
      if (!bVar4) break;
      FUN_1060_6fd0(DAT_1078_111e);
    }
    FUN_1030_1288(1000,0);
    if (*(int *)(DAT_1078_0de4 * 2 + 0xdd2) == *(int *)(DAT_1078_0de6 * 2 + 0xdda)) {
      *(undefined2 *)(DAT_1078_0de4 * 2 + 0xdd2) = 0;
      *(undefined2 *)(DAT_1078_0de6 * 2 + 0xdda) = 0;
    }
    else {
      puVar3 = (undefined4 *)*(undefined4 *)(DAT_1078_0de4 * 4 + 0xdec);
      uStack_c = (undefined2)((ulong)puVar3 >> 0x10);
      local_e = (undefined4 *)puVar3;
      pbVar8 = (byte *)CONCAT22(unaff_SS,local_10e);
      FUN_1010_0441((undefined4 *)param_1,uVar6,0x61,*(int *)(DAT_1078_0de4 * 2 + 0xdd2),
                    DAT_1078_0dd2,pbVar8);
      FUN_1020_196b((undefined4 *)CONCAT22(uStack_c,local_e),pbVar8);
      *(undefined1 *)(local_e + 0x32) = 0xd;
      FUN_1020_1b30((undefined4 *)CONCAT22(uStack_c,local_e));
      iVar5 = DAT_1078_0de6 + 4;
      if (SCARRY2(DAT_1078_0de6,4)) {
        iVar5 = FUN_1070_2888(0x1020);
      }
      puVar3 = (undefined4 *)*(undefined4 *)(iVar5 * 4 + 0xdec);
      uStack_c = (undefined2)((ulong)puVar3 >> 0x10);
      local_e = (undefined4 *)puVar3;
      pbVar8 = (byte *)CONCAT22(unaff_SS,local_10e);
      FUN_1010_0441((undefined4 *)param_1,uVar6,0x62,*(int *)(DAT_1078_0de6 * 2 + 0xdda),
                    DAT_1078_0dd2,pbVar8);
      FUN_1020_196b((undefined4 *)CONCAT22(uStack_c,local_e),pbVar8);
      *(undefined1 *)(local_e + 0x32) = 0xd;
      FUN_1020_1b30((undefined4 *)CONCAT22(uStack_c,local_e));
    }
    while (bVar4 = FUN_1010_1dd0(param_1), bVar4) {
      FUN_1060_6fd0(DAT_1078_111e);
    }
    DAT_1078_0de6 = 0;
    DAT_1078_0de4 = 0;
    local_7 = '\x01';
    local_a = 1;
    while( true ) {
      if (*(int *)(local_a * 2 + 0xdd2) != 0) {
        local_7 = '\0';
      }
      if (*(int *)(local_a * 2 + 0xdda) != 0) {
        local_7 = '\0';
      }
      if (local_a == 4) break;
      local_a = local_a + 1;
    }
    DAT_1078_0e10 = '\0';
    if (local_7 != '\0') {
      if (DAT_1078_0dd2 == 0xe) {
        FUN_1010_15ab(param_1);
      }
      else {
        FUN_1010_177b(param_1);
      }
    }
  }
  return;
}


