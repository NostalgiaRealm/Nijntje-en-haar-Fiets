
/* ==== FUN_1050_44f9 @ 1050:44f9 ==== 
 * signature: undefined __stdcall16far FUN_1050_44f9(undefined4 param_1, byte * param_2)
 * body: 1050:44f9-1050:4604;1050:4619-1050:46a7
 */

void __stdcall16far FUN_1050_44f9(undefined4 param_1,byte *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int unaff_CS;
  int iVar8;
  undefined2 unaff_SS;
  bool bVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 *puVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  byte *pbVar19;
  byte local_212 [248];
  byte local_11a [8];
  undefined1 local_112 [248];
  undefined1 *local_1a;
  undefined4 local_16;
  uint local_e;
  undefined4 *local_a;
  int iStack_8;
  undefined1 local_6 [4];
  
  local_e = (uint)*param_2;
  while( true ) {
    pbVar5 = (byte *)param_2;
    uVar6 = (undefined2)((ulong)param_2 >> 0x10);
    if (((int)local_e < 1) || (pbVar5[local_e] == 0x2e)) break;
    local_e = local_e - 1;
  }
  local_6[0] = 0;
  uVar15 = (undefined1)unaff_SS;
  uVar17 = (undefined1)((uint)unaff_SS >> 8);
  if (pbVar5[local_e] == 0x2e) {
    iVar3 = *param_2 - local_e;
    iVar8 = unaff_CS;
    if (SBORROW2((uint)*param_2,local_e)) {
      iVar8 = 0x1070;
      iVar3 = FUN_1070_2888(unaff_CS);
    }
    if (iVar3 < 4) {
      pbVar19 = (byte *)CONCAT22(unaff_SS,local_212);
      puVar14 = local_112;
      uVar12 = (undefined1)((ulong)param_2 >> 0x10);
      uVar13 = (undefined1)((ulong)param_2 >> 0x18);
      uVar4 = local_e + 1;
      pbVar11 = pbVar5;
      uVar16 = uVar15;
      uVar18 = uVar17;
      if (SCARRY2(local_e,1)) {
        uVar4 = FUN_1070_2888(iVar8);
      }
      FUN_1070_34b3(3,uVar4,(byte *)CONCAT13(uVar13,CONCAT12(uVar12,pbVar11)),
                    (byte *)CONCAT13(uVar18,CONCAT12(uVar16,puVar14)));
      FUN_1070_05ac((byte *)CONCAT13(uVar18,CONCAT12(uVar16,puVar14)),pbVar19);
      FUN_1070_348f(3,(byte *)CONCAT13(uVar17,CONCAT12(uVar15,local_6)),pbVar19);
    }
  }
  local_a = DAT_1078_06e4;
  iStack_8 = DAT_1078_06e6;
  while( true ) {
    if (local_a == (undefined4 *)0x0 && iStack_8 == 0) {
      pbVar19 = (byte *)CONCAT22(unaff_SS,local_11a);
      local_1a = local_6;
      FUN_1070_0810();
      puVar10 = (undefined4 *)FUN_1070_13a3(&UNK_1050_0033,'\x01',pbVar19);
      FUN_1070_3041(0x1070,puVar10);
      return;
    }
    local_16 = (undefined4 *)CONCAT22(iStack_8,local_a);
    bVar9 = (byte *)(local_a + 1) == (byte *)0x0;
    FUN_1070_3566((byte *)CONCAT13(uVar17,CONCAT12(uVar15,local_6)),
                  (byte *)CONCAT22(iStack_8,local_a + 1));
    if (bVar9) break;
    puVar10 = local_a + 3;
    iStack_8 = *(int *)((int)local_a + 0xe);
    local_a = *(undefined4 **)puVar10;
  }
  puVar1 = (undefined2 *)((int)*local_16 + 0xc);
  puVar10 = (undefined4 *)(*(code *)*puVar1)();
  DAT_1078_0c28 = (undefined4 *)&stack0xfde0;
  puVar1 = (undefined2 *)((int)*puVar10 + 0x30);
  puVar2 = (undefined4 *)puVar10;
  (*(code *)*puVar1)(0x1070,puVar10,pbVar5);
  DAT_1078_0c28 = puVar2;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  FUN_1070_39c4((undefined4 *)*(undefined4 *)(iVar8 + 4));
  *(undefined2 *)(iVar8 + 4) = (undefined4 *)puVar10;
  *(undefined2 *)(iVar8 + 6) = (int)((ulong)puVar10 >> 0x10);
  uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar8 + 4) >> 0x10);
  iVar3 = (int)*(undefined4 *)(iVar8 + 4);
  *(undefined2 *)(iVar3 + 4) = 0x48aa;
  *(undefined2 *)(iVar3 + 6) = 0x1050;
  *(int *)(iVar3 + 8) = iVar8;
  *(undefined2 *)(iVar3 + 10) = uVar6;
  FUN_1050_48aa(param_1);
  return;
}


