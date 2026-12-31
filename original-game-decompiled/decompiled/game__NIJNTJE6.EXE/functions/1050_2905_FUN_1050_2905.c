
/* ==== FUN_1050_2905 @ 1050:2905 ==== 
 * signature: undefined __cdecl16far FUN_1050_2905(int param_1, undefined2 param_2, undefined2 param_3, int * param_4, int * param_5, undefined4 * param_6)
 * body: 1050:2905-1050:2ae4
 */

void __cdecl16far
FUN_1050_2905(int param_1,undefined2 param_2,undefined2 param_3,int *param_4,int *param_5,
             undefined4 *param_6)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  uint in_stack_00000002;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puStack_96;
  undefined1 *puStack_94;
  undefined2 *puStack_92;
  undefined2 *puStack_90;
  undefined1 *puStack_8e;
  undefined1 *puStack_8c;
  undefined1 *puStack_8a;
  undefined1 *puStack_88;
  undefined2 uStack_86;
  undefined2 *puStack_84;
  undefined2 uStack_82;
  undefined2 uStack_80;
  undefined4 *puStack_7e;
  uint uStack_7a;
  int iStack_78;
  undefined2 uStack_76;
  undefined2 uStack_74;
  undefined1 *puStack_72;
  undefined1 *puStack_70;
  undefined2 uStack_5a;
  undefined1 *puStack_58;
  int local_3a;
  undefined2 local_34;
  undefined2 local_32;
  int local_28;
  int local_26;
  int local_14;
  int local_12;
  undefined4 local_c;
  undefined1 *local_8;
  undefined2 local_6;
  uint local_4;
  
  (*(code *)*(undefined2 *)(undefined2 *)*param_6)();
  local_34 = param_2;
  local_32 = param_3;
  if (local_28 != 1) {
    FUN_1050_24fd();
  }
  if (local_14 == 0 && local_12 == 0) {
    local_14 = FUN_1050_26b1(local_26);
    local_12 = local_14 >> 0xf;
  }
  local_4 = FUN_1070_3404();
  iVar2 = local_4 + 0x28;
  if (0xffd7 < local_4) {
    iVar2 = FUN_1070_2888(0x1070);
  }
  puStack_58 = (undefined1 *)0x1070;
  uStack_5a = 0x2970;
  puVar5 = (undefined1 *)FUN_1050_2549(iVar2,0);
  uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar1 = (undefined1 *)puVar5;
  uStack_5a = DAT_1078_0c28;
  DAT_1078_0c28 = (undefined1 **)&uStack_5a;
  puStack_58 = &stack0xfffe;
  FUN_1070_32c3(0x28,puVar5,(undefined1 *)CONCAT22(unaff_SS,&local_34));
  (*(code *)*(undefined2 *)(undefined2 *)*param_6)();
  iVar2 = FUN_1050_26ec(puVar5);
  *param_4 = iVar2;
  uVar3 = local_4 + 0x28;
  if (0xffd7 < local_4) {
    uVar3 = FUN_1070_2888(0x1070);
  }
  uVar6 = in_stack_00000002 - uVar3;
  param_1 = param_1 - (uint)(in_stack_00000002 < uVar3);
  if (*(int *)(puVar1 + 0x14) != 0 || *(int *)(puVar1 + 0x16) != 0) {
    if ((*(int *)(puVar1 + 0x16) < param_1) ||
       ((*(int *)(puVar1 + 0x16) <= param_1 && (*(uint *)(puVar1 + 0x14) < uVar6)))) {
      uVar6 = *(uint *)(puVar1 + 0x14);
      param_1 = *(int *)(puVar1 + 0x16);
    }
  }
  puStack_70 = (undefined1 *)0x1070;
  puStack_72 = (undefined1 *)0x2a22;
  local_c = FUN_1050_2549(uVar6,param_1);
  uStack_74 = (undefined2)((ulong)local_c >> 0x10);
  uStack_76 = (undefined2)local_c;
  puStack_72 = (undefined1 *)DAT_1078_0c28;
  iStack_78 = param_1;
  uStack_80 = 0x1050;
  uStack_82 = 0x2a4c;
  DAT_1078_0c28 = &puStack_72;
  uStack_7a = uVar6;
  puStack_70 = &stack0xfffe;
  puStack_7e = param_6;
  (*(code *)*(undefined2 *)(undefined2 *)*param_6)();
  uStack_80 = 0x1050;
  uStack_82 = 0x2a51;
  uStack_82 = GETFOCUS();
  puStack_84 = (undefined2 *)&DAT_1078_13b0;
  uStack_86 = 0x2a5c;
  local_6 = uStack_82;
  local_8 = (undefined1 *)GETDC();
  if (local_8 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    puStack_84 = (undefined2 *)0x2a68;
    FUN_1050_251e();
  }
  puStack_84 = (undefined2 *)&DAT_1078_13b0;
  uStack_86 = 0x28f3;
  puStack_8a = (undefined1 *)DAT_1078_0c28;
  if (*param_4 == 0) {
    local_3a = 0;
    DAT_1078_0c28 = &puStack_8a;
    puStack_88 = &stack0xfffe;
  }
  else {
    puStack_8e = (undefined1 *)*param_4;
    puStack_90 = (undefined2 *)0x0;
    puStack_92 = (undefined2 *)&DAT_1078_13b0;
    puStack_94 = (undefined1 *)0x2a8c;
    DAT_1078_0c28 = &puStack_8a;
    puStack_8c = local_8;
    puStack_88 = &stack0xfffe;
    local_3a = SELECTPALETTE();
    puStack_8e = local_8;
    puStack_90 = (undefined2 *)&DAT_1078_13b0;
    puStack_92 = (undefined2 *)0x2a97;
    REALIZEPALETTE();
  }
  puStack_90 = (undefined2 *)&DAT_1078_13b0;
  puStack_92 = (undefined2 *)0x28ed;
  puStack_96 = (undefined1 *)DAT_1078_0c28;
  DAT_1078_0c28 = &puStack_96;
  puVar7 = local_8;
  puStack_94 = &stack0xfffe;
  iVar2 = CREATEDIBITMAP((undefined2 *)&DAT_1078_13b0,0,puVar1,uVar4,(undefined2)local_c,
                         local_c._2_2_,4,0,puVar1,uVar4);
  *param_5 = iVar2;
  if (*param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1050_251e();
  }
  puStack_92 = (undefined2 *)&DAT_1078_13b0;
  puStack_94 = (undefined1 *)0x2af9;
  DAT_1078_0c28 = (undefined1 **)puVar7;
  if (local_3a != 0) {
    puStack_96 = local_8;
    SELECTPALETTE((undefined2 *)&DAT_1078_13b0,0,local_3a);
  }
  return;
}


