
/* ==== TCustomPanel_virtual_7c @ 1040:189b ==== 
 * signature: undefined __stdcall16far TCustomPanel_virtual_7c(undefined4 * param_1)
 * body: 1040:189b-1040:1a6a
 */

void __stdcall16far TCustomPanel_virtual_7c(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  byte *pbVar7;
  undefined2 uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  byte local_218 [256];
  undefined4 *local_118;
  undefined2 uStack_116;
  int local_114;
  char local_112 [264];
  undefined1 local_a [2];
  uint local_8;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uVar11 = (undefined1)((ulong)param_1 >> 0x10);
  uVar12 = (undefined1)((ulong)param_1 >> 0x18);
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar10 = puVar3;
  (*(code *)*puVar1)();
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_a),
                (undefined1 *)CONCAT13(uVar12,CONCAT12(uVar11,puVar10)));
  if (*(char *)((int)puVar3 + 0xdd) != '\0') {
    FUN_1040_1850((int)&stack0xfffe,*(char *)((int)puVar3 + 0xdd));
    FUN_1040_0eed(*(int *)((int)puVar3 + 0xde));
  }
  FUN_1040_0eed(*(int *)(puVar3 + 0x38));
  if (*(char *)(puVar3 + 0x37) != '\0') {
    FUN_1040_1850((int)&stack0xfffe,*(char *)(puVar3 + 0x37));
    FUN_1040_0eed(*(int *)((int)puVar3 + 0xde));
  }
  uStack_116 = (undefined2)((ulong)puVar3[0x36] >> 0x10);
  local_118 = (undefined4 *)(undefined4 *)puVar3[0x36];
  FUN_1050_168c(*(undefined4 *)((int)local_118 + 0xf),*(undefined2 *)(puVar3 + 0xe),
                *(undefined2 *)((int)puVar3 + 0x3a));
  uVar11 = (undefined1)unaff_SS;
  uVar12 = (undefined1)((uint)unaff_SS >> 8);
  FUN_1050_1d29((undefined4 *)CONCAT22(uStack_116,local_118),
                CONCAT13(uVar12,CONCAT12(uVar11,local_a)));
  FUN_1050_178f(*(undefined4 *)((int)local_118 + 0xf),'\x01');
  FUN_1050_2057((undefined4 *)CONCAT22(uStack_116,local_118));
  iVar5 = 0x1050;
  local_114 = FUN_1050_200c((undefined4 *)CONCAT22(uStack_116,local_118),(undefined1 *)0x10501899);
  iVar2 = local_4 + local_8;
  if (SCARRY2(local_4,local_8)) {
    iVar5 = 0x1070;
    iVar2 = FUN_1070_2888(0x1050);
  }
  local_8 = iVar2 - local_114;
  iVar6 = iVar5;
  if (SBORROW2(iVar2,local_114)) {
    iVar6 = 0x1070;
    local_8 = FUN_1070_2888(iVar5);
  }
  local_8 = local_8 >> 1;
  local_4 = local_8 + local_114;
  if (SCARRY2(local_8,local_114)) {
    local_4 = FUN_1070_2888(iVar6);
  }
  pcVar9 = local_112;
  pbVar7 = local_218;
  uVar8 = unaff_SS;
  FUN_1058_1e00(param_1,(byte *)CONCAT22(unaff_SS,pbVar7));
  FUN_1070_0a77((byte *)CONCAT22(uVar8,pbVar7),(byte *)CONCAT13(uVar12,CONCAT12(uVar11,pcVar9)));
  FUN_1050_216c((undefined4 *)
                CONCAT13((char)((uint)uStack_116 >> 8),CONCAT12((char)uStack_116,local_118)));
  pcVar9 = local_112;
  uVar8 = unaff_SS;
  iVar2 = FUN_1070_09b7((char *)CONCAT22(unaff_SS,local_112));
  DRAWTEXT(0x1070,*(uint *)(*(char *)(puVar3 + 0x3b) * 2 + 0x344) | 0x44,local_a,unaff_SS,iVar2,
           pcVar9,uVar8);
  return;
}


