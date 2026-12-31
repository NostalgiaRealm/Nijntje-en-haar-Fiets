
/* ==== FUN_1050_2b5c @ 1050:2b5c ==== 
 * signature: undefined2 __stdcall16near FUN_1050_2b5c(undefined4 param_1)
 * body: 1050:2b5c-1050:2c9d
 */

undefined2 FUN_1050_2b5c(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  int unaff_CS;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  int local_c;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  iVar2 = FUN_1050_26b1(*(int *)(iVar6 + 10));
  if (iVar2 != 0) {
    iVar3 = iVar2 + -1;
    iVar8 = unaff_CS;
    if (SBORROW2(iVar2,1)) {
      iVar8 = 0x1070;
      iVar3 = FUN_1070_2888(unaff_CS);
    }
    iVar4 = (int)((long)iVar3 * 4);
    iVar9 = iVar8;
    if ((long)iVar4 != (long)iVar3 * 4) {
      iVar9 = 0x1070;
      iVar4 = FUN_1070_2888(iVar8);
    }
    iVar8 = iVar4 + 8;
    if (SCARRY2(iVar4,8)) {
      iVar8 = FUN_1070_2888(iVar9);
    }
    puVar10 = (undefined2 *)FUN_1050_2549(iVar8,iVar8 >> 0xf);
    uVar5 = (undefined2)((ulong)puVar10 >> 0x10);
    puVar1 = (undefined2 *)puVar10;
    FUN_1070_393d(0,iVar8,(undefined1 *)puVar10);
    DAT_1078_0c28 = &stack0xffe2;
    puVar1[1] = iVar2;
    *puVar10 = 0x300;
    iVar8 = iVar2 + -1;
    if (SBORROW2(iVar2,1)) {
      iVar8 = FUN_1070_2888(0x1070);
    }
    if (-1 < iVar8) {
      local_c = 0;
      while( true ) {
        *(undefined1 *)(puVar1 + local_c * 2 + 2) = *(undefined1 *)(iVar6 + local_c * 3 + 0xe);
        *(undefined1 *)((int)puVar1 + local_c * 4 + 5) = *(undefined1 *)(iVar6 + local_c * 3 + 0xd);
        *(undefined1 *)(puVar1 + local_c * 2 + 3) = *(undefined1 *)(iVar6 + local_c * 3 + 0xc);
        *(undefined1 *)((int)puVar1 + local_c * 4 + 7) = 0;
        if (local_c == iVar8) break;
        local_c = local_c + 1;
      }
    }
    CREATEPALETTE(0x1070,puVar1);
    DAT_1078_0c28 = (undefined1 *)uVar5;
    uVar7 = FUN_1070_25e6();
    return uVar7;
  }
  uVar7 = FUN_1050_2cad();
  return uVar7;
}


