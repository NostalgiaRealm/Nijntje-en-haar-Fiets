
/* ==== FUN_1038_1694 @ 1038:1694 ==== 
 * signature: undefined __stdcall16far FUN_1038_1694(undefined4 param_1, int param_2)
 * body: 1038:1694-1038:17a0
 */

void __stdcall16far FUN_1038_1694(undefined4 param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int unaff_CS;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *local_6;
  undefined2 uStack_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (param_2 != *(int *)(iVar5 + 4)) {
    iVar2 = param_2 + 0x10;
    iVar7 = unaff_CS;
    if (SCARRY2(param_2,0x10)) {
      iVar7 = 0x1070;
      iVar2 = FUN_1070_2888(unaff_CS);
    }
    iVar3 = iVar2 + -1;
    iVar8 = iVar7;
    if (SBORROW2(iVar2,1)) {
      iVar8 = 0x1070;
      iVar3 = FUN_1070_2888(iVar7);
    }
    lVar1 = (long)(iVar3 / 0x10) * 2;
    iVar2 = (int)lVar1;
    iVar7 = iVar8;
    if (iVar2 != lVar1) {
      iVar7 = 0x1070;
      iVar2 = FUN_1070_2888(iVar8);
    }
    iVar3 = *(int *)(iVar5 + 4) + 0x10;
    iVar8 = iVar7;
    if (SCARRY2(*(int *)(iVar5 + 4),0x10)) {
      iVar8 = 0x1070;
      iVar3 = FUN_1070_2888(iVar7);
    }
    iVar4 = iVar3 + -1;
    iVar7 = iVar8;
    if (SBORROW2(iVar3,1)) {
      iVar7 = 0x1070;
      iVar4 = FUN_1070_2888(iVar8);
    }
    lVar1 = (long)(iVar4 / 0x10) * 2;
    iVar8 = (int)lVar1;
    if (iVar8 != lVar1) {
      iVar8 = FUN_1070_2888(iVar7);
    }
    if (iVar2 != iVar8) {
      if (iVar2 == 0) {
        puVar9 = (undefined1 *)0x0;
      }
      else {
        puVar9 = (undefined1 *)FUN_1070_25cc();
        FUN_1070_393d(0,iVar2,puVar9);
      }
      uStack_4 = (undefined2)((ulong)puVar9 >> 0x10);
      local_6 = (undefined1 *)puVar9;
      if (iVar8 != 0) {
        if (puVar9 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)*(undefined4 *)(iVar5 + 6);
          iVar7 = FUN_1038_1675(&stack0xfffe,iVar2,iVar8);
          FUN_1070_3919(iVar7,puVar9,puVar10);
        }
        FUN_1070_25e6();
      }
      *(undefined2 *)(iVar5 + 6) = local_6;
      *(undefined2 *)(iVar5 + 8) = uStack_4;
    }
    *(int *)(iVar5 + 4) = param_2;
  }
  return;
}


