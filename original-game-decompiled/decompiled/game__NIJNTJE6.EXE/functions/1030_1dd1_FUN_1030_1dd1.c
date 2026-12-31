
/* ==== FUN_1030_1dd1 @ 1030:1dd1 ==== 
 * signature: undefined __stdcall16far FUN_1030_1dd1(undefined4 param_1)
 * body: 1030:1dd1-1030:1e59
 */

void __stdcall16far FUN_1030_1dd1(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  FUN_1070_288e();
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0xe) != 0 || *(int *)(iVar4 + 0x10) != 0) {
    puVar8 = (undefined4 *)*(undefined4 *)(iVar4 + 0xe);
    uVar7 = (undefined2)((ulong)puVar8 >> 0x10);
    puVar5 = (undefined4 *)puVar8;
    puVar1 = (undefined2 *)((int)*puVar8 + 0x10);
    iVar2 = (*(code *)*puVar1)();
    uVar3 = iVar2 - 1;
    if (SBORROW2(iVar2,1)) {
      uVar3 = FUN_1070_2888(0x1070);
    }
    if (uVar3 < 0x8000) {
      uVar9 = 0;
      while( true ) {
        puVar8 = (undefined4 *)*(undefined4 *)(iVar4 + 0xe);
        puVar1 = (undefined2 *)((int)*puVar8 + 0x14);
        puVar8 = (undefined4 *)
                 (*(code *)*puVar1)(0x1070,(undefined4 *)puVar8,(int)((ulong)puVar8 >> 0x10),uVar9,
                                    puVar5,uVar7);
        FUN_1070_39c4(puVar8);
        if (uVar9 == uVar3) break;
        uVar9 = uVar9 + 1;
      }
    }
    FUN_1070_39c4((undefined4 *)*(undefined4 *)(iVar4 + 0xe));
    *(undefined2 *)(iVar4 + 0xe) = 0;
    *(undefined2 *)(iVar4 + 0x10) = 0;
  }
  return;
}


