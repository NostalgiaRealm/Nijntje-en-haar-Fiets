
/* ==== FUN_1050_48d8 @ 1050:48d8 ==== 
 * signature: undefined __stdcall16far FUN_1050_48d8(undefined4 param_1, undefined4 * param_2)
 * body: 1050:48d8-1050:49a2;1050:49b7-1050:4a0a
 */

void __stdcall16far FUN_1050_48d8(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 uVar7;
  undefined4 *puStack_178;
  undefined1 *puStack_176;
  undefined2 uStack_174;
  byte *pbVar8;
  byte local_152 [256];
  undefined4 local_52;
  undefined4 *local_4e;
  undefined4 local_4a;
  undefined4 *local_46;
  int iStack_44;
  byte local_42 [64];
  
  local_4e = param_2;
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
  (*(code *)*(undefined2 *)(undefined2 *)*local_4e)();
  local_46 = DAT_1078_06e4;
  iStack_44 = DAT_1078_06e6;
  while( true ) {
    uVar7 = local_46 == (undefined4 *)0x0 && iStack_44 == 0;
    if (local_46 == (undefined4 *)0x0 && iStack_44 == 0) {
      return;
    }
    local_52 = (undefined4 *)CONCAT22(iStack_44,local_46);
    pbVar8 = (byte *)CONCAT22(unaff_SS,local_152);
    puStack_176 = (undefined1 *)0x4945;
    uStack_174 = unaff_CS;
    FUN_1070_3b32(*local_52,pbVar8);
    uStack_174 = 0x1070;
    unaff_CS = 0x1070;
    puStack_176 = (undefined1 *)0x494f;
    FUN_1070_3566((byte *)CONCAT22(unaff_SS,local_42),pbVar8);
    if ((bool)uVar7) break;
    uVar5 = (undefined2)((ulong)local_52 >> 0x10);
    local_46 = *(undefined4 **)((undefined4 *)local_52 + 3);
    iStack_44 = *(int *)((int)(undefined4 *)local_52 + 0xe);
  }
  puVar1 = (undefined2 *)((int)*local_52 + 0xc);
  uStack_174 = 0x4974;
  local_4a = (undefined4 *)(*(code *)*puVar1)();
  uStack_174 = 0x48ce;
  puStack_178 = (undefined4 *)DAT_1078_0c28;
  puVar1 = (undefined2 *)((int)*local_4a + 0x20);
  DAT_1078_0c28 = &puStack_178;
  puStack_176 = &stack0xfffe;
  puVar2 = (undefined4 *)local_4a;
  (*(code *)*puVar1)(0x1070,local_4a,(undefined4 *)param_2);
  DAT_1078_0c28 = (undefined4 **)puVar2;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1070_39c4((undefined4 *)*(undefined4 *)(iVar3 + 4));
  *(undefined2 *)(iVar3 + 4) = (undefined4 *)local_4a;
  *(undefined2 *)(iVar3 + 6) = local_4a._2_2_;
  uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 4) >> 0x10);
  iVar4 = (int)*(undefined4 *)(iVar3 + 4);
  *(undefined2 *)(iVar4 + 4) = 0x48aa;
  *(undefined2 *)(iVar4 + 6) = 0x1050;
  *(int *)(iVar4 + 8) = iVar3;
  *(undefined2 *)(iVar4 + 10) = uVar5;
  FUN_1050_48aa(param_1);
  return;
}


