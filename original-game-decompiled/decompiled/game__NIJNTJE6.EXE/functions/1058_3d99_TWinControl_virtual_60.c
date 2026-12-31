
/* ==== TWinControl_virtual_60 @ 1058:3d99 ==== 
 * signature: undefined4 __stdcall16far TWinControl_virtual_60(undefined4 * param_1)
 * body: 1058:3d99-1058:3f27
 */

undefined4 __stdcall16far TWinControl_virtual_60(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  byte *pbVar11;
  byte local_298 [256];
  byte *local_198;
  byte local_190 [256];
  undefined1 local_90 [26];
  undefined1 local_76 [6];
  uint local_70;
  int local_62;
  undefined1 local_5c [2];
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_52;
  undefined1 *local_46;
  undefined1 local_42 [64];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar1)();
  if ((local_62 == 0) && ((local_70 & 0x4000) != 0)) {
    pbVar11 = (byte *)CONCAT22(unaff_SS,local_298);
    FUN_1068_504d(param_1,(byte *)CONCAT22(unaff_SS,local_190));
    local_198 = local_190;
    FUN_1070_0810();
    puVar6 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0052,'\x01',pbVar11);
    unaff_CS = 0x1070;
    FUN_1070_3041(0x1070,puVar6);
  }
  *(undefined2 *)((int)puVar3 + 0x8e) = local_5a;
  *(undefined2 *)(puVar3 + 0x24) = local_58;
  puVar5 = (undefined2 *)&DAT_1078_13b0;
  iVar2 = GETCLASSINFO(unaff_CS,(char)local_90,unaff_SS,(char)local_42,unaff_SS);
  uVar9 = (undefined1)unaff_SS;
  uVar10 = (undefined1)((uint)unaff_SS >> 8);
  if (iVar2 == 0) {
    local_5a = 0xa8d;
    local_58 = 0x1058;
    local_52 = DAT_1078_0c5c;
    local_46 = local_42;
    puVar5 = (undefined2 *)&DAT_1078_13b0;
    iVar2 = REGISTERCLASS((undefined2 *)&DAT_1078_13b0,(char)local_5c);
    if (iVar2 == 0) {
      pbVar8 = local_190;
      FUN_1070_07eb(0xf027,(undefined1 *)CONCAT13(uVar10,CONCAT12(uVar9,pbVar8)));
      puVar6 = (undefined4 *)
               FUN_1070_13a3(&UNK_1058_0022,'\x01',(byte *)CONCAT13(uVar10,CONCAT12(uVar9,pbVar8)));
      puVar5 = (undefined2 *)0x1070;
      FUN_1070_3041(0x1070,puVar6);
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  DAT_1078_07ec = puVar3;
  DAT_1078_07ee = uVar4;
  (*(code *)*puVar1)(puVar5,puVar3,(char)((ulong)param_1 >> 0x10),local_76);
  if (*(int *)((int)puVar3 + 0xa2) == 0) {
    pbVar8 = local_190;
    FUN_1070_07eb(0xf028,(byte *)CONCAT22(unaff_SS,pbVar8));
    puVar6 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0022,'\x01',(byte *)CONCAT22(unaff_SS,pbVar8));
    FUN_1070_3041(0x1070,puVar6);
  }
  FUN_1070_0c4e(CONCAT22(*(undefined2 *)((int)puVar3 + 0x32),*(undefined2 *)(puVar3 + 0xc)));
  *(undefined2 *)(puVar3 + 0xc) = 0;
  *(undefined2 *)((int)puVar3 + 0x32) = 0;
  FUN_1058_6753(param_1);
  FUN_1050_103e(puVar3[0xd]);
  uVar7 = FUN_1058_2535(param_1);
  return uVar7;
}


