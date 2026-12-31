
/* ==== FUN_1050_2ccc @ 1050:2ccc ==== 
 * signature: undefined __cdecl16far FUN_1050_2ccc(undefined2 param_1, undefined2 param_2, undefined2 param_3, int * param_4, int * param_5, undefined4 * param_6)
 * body: 1050:2ccc-1050:2e8d
 */

/* WARNING: Removing unreachable block (ram,0x10502da7) */

void __cdecl16far
FUN_1050_2ccc(undefined2 param_1,undefined2 param_2,undefined2 param_3,int *param_4,int *param_5,
             undefined4 *param_6)

{
  ulong uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  int unaff_CS;
  int iVar8;
  undefined2 unaff_SS;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puStack_7a;
  undefined1 *puStack_78;
  undefined2 *puStack_76;
  undefined2 *puStack_74;
  undefined1 *puStack_72;
  undefined1 *puStack_70;
  undefined1 *puStack_6e;
  undefined1 *puStack_6c;
  undefined2 uStack_6a;
  undefined2 *puStack_68;
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined4 *puStack_62;
  int iStack_5e;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined2 uStack_58;
  undefined1 *puStack_56;
  undefined1 *puStack_54;
  undefined2 uStack_3e;
  undefined1 *puStack_3c;
  int local_1e;
  undefined2 local_18;
  undefined2 local_16;
  int local_10;
  int local_e;
  undefined4 local_c;
  undefined1 *local_8;
  undefined2 local_6;
  uint local_4;
  
  (*(code *)*(undefined2 *)(undefined2 *)*param_6)();
  local_18 = param_2;
  local_16 = param_3;
  if (local_10 != 1) {
    FUN_1050_24fd();
  }
  iVar3 = FUN_1050_26b1(local_e);
  uVar1 = (long)iVar3 * 3;
  iVar3 = unaff_CS;
  if ((long)(int)uVar1 != uVar1) {
    iVar3 = 0x1070;
    uVar4 = FUN_1070_2888(unaff_CS);
    uVar1 = (ulong)uVar4;
  }
  local_4 = (uint)uVar1;
  iVar5 = local_4 + 0xf;
  iVar8 = iVar3;
  if (0xfff0 < local_4) {
    iVar8 = 0x1070;
    iVar5 = FUN_1070_2888(iVar3);
  }
  uStack_3e = 0x2d24;
  puStack_3c = (undefined1 *)iVar8;
  puVar9 = (undefined1 *)FUN_1050_2549(iVar5,0);
  uVar7 = (undefined2)((ulong)puVar9 >> 0x10);
  puVar2 = (undefined1 *)puVar9;
  uStack_3e = DAT_1078_0c28;
  DAT_1078_0c28 = (undefined1 **)&uStack_3e;
  puStack_3c = &stack0xfffe;
  FUN_1070_32c3(0xc,puVar9,(undefined1 *)CONCAT22(unaff_SS,&local_18));
  (*(code *)*(undefined2 *)(undefined2 *)*param_6)();
  iVar3 = FUN_1050_2b5c(puVar9);
  *param_4 = iVar3;
  uVar4 = (uint)((ulong)*(uint *)(puVar2 + 4) * (ulong)*(uint *)(puVar2 + 10));
  if ((int)((ulong)*(uint *)(puVar2 + 4) * (ulong)*(uint *)(puVar2 + 10) >> 0x10) != 0) {
    uVar4 = FUN_1070_2888(0x1070);
  }
  uVar6 = uVar4 + 0x1f;
  if (0xffe0 < uVar4) {
    uVar6 = FUN_1070_2888(0x1070);
  }
  uVar1 = (ulong)((uVar6 >> 5) * 4) * (ulong)*(uint *)(puVar2 + 6);
  if ((int)(uVar1 >> 0x10) != 0) {
    uVar4 = FUN_1070_2888(0x1070);
    uVar1 = (ulong)uVar4;
  }
  puStack_54 = (undefined1 *)0x1070;
  puStack_56 = (undefined1 *)0x2dcd;
  local_c = FUN_1050_2549((int)uVar1,0);
  uStack_58 = (undefined2)((ulong)local_c >> 0x10);
  uStack_5a = (undefined2)local_c;
  puStack_56 = (undefined1 *)DAT_1078_0c28;
  uStack_5c = 0;
  uStack_64 = 0x1050;
  uStack_66 = 0x2df7;
  DAT_1078_0c28 = &puStack_56;
  iStack_5e = (int)uVar1;
  puStack_54 = &stack0xfffe;
  puStack_62 = param_6;
  (*(code *)*(undefined2 *)(undefined2 *)*param_6)();
  uStack_64 = 0x1050;
  uStack_66 = 0x2dfc;
  uStack_66 = GETFOCUS();
  puStack_68 = (undefined2 *)&DAT_1078_13b0;
  uStack_6a = 0x2e07;
  local_6 = uStack_66;
  local_8 = (undefined1 *)GETDC();
  if (local_8 != (undefined1 *)0x0) {
    puStack_68 = (undefined2 *)&DAT_1078_13b0;
    uStack_6a = 0x2cba;
    puStack_6e = (undefined1 *)DAT_1078_0c28;
    local_1e = 0;
    DAT_1078_0c28 = &puStack_6e;
    puStack_6c = &stack0xfffe;
    if (*param_4 != 0) {
      puStack_72 = (undefined1 *)*param_4;
      puStack_74 = (undefined2 *)0x0;
      puStack_76 = (undefined2 *)&DAT_1078_13b0;
      puStack_78 = (undefined1 *)0x2e3c;
      DAT_1078_0c28 = &puStack_6e;
      puStack_70 = local_8;
      puStack_6c = &stack0xfffe;
      local_1e = SELECTPALETTE();
      puStack_72 = local_8;
      puStack_74 = (undefined2 *)&DAT_1078_13b0;
      puStack_76 = (undefined2 *)0x2e47;
      REALIZEPALETTE();
    }
    puStack_74 = (undefined2 *)&DAT_1078_13b0;
    puStack_76 = (undefined2 *)0x2cb4;
    puStack_7a = (undefined1 *)DAT_1078_0c28;
    DAT_1078_0c28 = &puStack_7a;
    puVar10 = local_8;
    puStack_78 = &stack0xfffe;
    iVar3 = CREATEDIBITMAP((undefined2 *)&DAT_1078_13b0,0,puVar2,uVar7,(undefined2)local_c,
                           local_c._2_2_,4,0,puVar2,uVar7);
    *param_5 = iVar3;
    if (*param_5 != 0) {
      puStack_76 = (undefined2 *)&DAT_1078_13b0;
      puStack_78 = (undefined1 *)0x2ea2;
      DAT_1078_0c28 = (undefined1 **)puVar10;
      if (local_1e != 0) {
        puStack_7a = local_8;
        SELECTPALETTE((undefined2 *)&DAT_1078_13b0,0,local_1e);
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_1050_251e();
  }
                    /* WARNING: Subroutine does not return */
  puStack_68 = (undefined2 *)0x2e13;
  FUN_1050_251e();
}


