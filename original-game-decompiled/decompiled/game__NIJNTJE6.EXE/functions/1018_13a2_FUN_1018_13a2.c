
/* ==== FUN_1018_13a2 @ 1018:13a2 ==== 
 * signature: undefined __stdcall16far FUN_1018_13a2(undefined4 * param_1)
 * body: 1018:13a2-1018:1504
 */

void __stdcall16far FUN_1018_13a2(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  byte *pbVar13;
  undefined1 local_20a [256];
  byte local_10a [256];
  undefined1 local_a [4];
  int local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(char *)((int)puVar3 + 0x8e) == '\0') {
    FUN_1070_3cb8(0x1ed,(undefined2 *)&DAT_1078_1018,
                  CONCAT22(*(undefined2 *)(puVar3 + 7),*(undefined2 *)((int)puVar3 + 0x1a)));
    FUN_1050_2057(*(undefined4 *)((int)puVar3 + 0x8a));
  }
  else {
    FUN_1070_3cb8(0x1ed,(undefined2 *)&DAT_1078_1018,
                  CONCAT22(*(undefined2 *)(puVar3 + 7),*(undefined2 *)((int)puVar3 + 0x1a)));
    FUN_1050_2057(*(undefined4 *)((int)puVar3 + 0x8a));
  }
  uVar1 = *(undefined4 *)((int)*(undefined4 *)((int)puVar3 + 0x8a) + 7);
  uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar4 = (int)uVar1;
  FUN_1050_13e2(*(undefined4 *)((int)*(undefined4 *)((int)puVar3 + 0x8a) + 0xb),
                *(undefined2 *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0x12));
  FUN_1070_393d(0,8,(undefined1 *)CONCAT22(unaff_SS,local_a));
  FUN_1050_216c((undefined4 *)*(undefined4 *)((int)puVar3 + 0x8a));
  pbVar13 = local_10a;
  puVar8 = local_20a;
  uVar9 = (undefined1)unaff_SS;
  uVar11 = (undefined1)((uint)unaff_SS >> 8);
  uVar10 = uVar9;
  uVar12 = uVar11;
  uVar6 = unaff_SS;
  FUN_1058_1e00(param_1,(undefined1 *)CONCAT13(uVar11,CONCAT12(uVar9,puVar8)));
  pbVar7 = FUN_1070_0a77((byte *)CONCAT13(uVar12,CONCAT12(uVar10,puVar8)),
                         (byte *)CONCAT22(uVar6,pbVar13));
  DRAWTEXT(0x1070,0x420,local_a,unaff_SS,0xff,pbVar7);
  iVar4 = FUN_1058_18fc(param_1);
  if (iVar4 + -10 < local_6) {
    local_6 = FUN_1058_18fc(param_1);
    local_6 = local_6 + -10;
  }
  puVar8 = local_a;
  iVar4 = FUN_1058_18fc(param_1);
  iVar4 = (iVar4 - local_6) / 2;
  iVar2 = FUN_1058_1947(param_1);
  OFFSETRECT(0x1058,(iVar2 - local_4) / 2,(char)iVar4,puVar8);
  INFLATERECT((undefined2 *)&DAT_1078_13b0,1,2,(char)local_a);
  FUN_1050_1ced((undefined4 *)*(undefined4 *)((int)puVar3 + 0x8a),
                CONCAT13(uVar11,CONCAT12(uVar9,local_a)));
  return;
}


