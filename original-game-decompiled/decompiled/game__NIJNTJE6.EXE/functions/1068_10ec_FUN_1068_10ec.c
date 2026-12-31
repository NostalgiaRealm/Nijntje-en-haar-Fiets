
/* ==== FUN_1068_10ec @ 1068:10ec ==== 
 * signature: undefined __stdcall16far FUN_1068_10ec(undefined4 * param_1, int param_2)
 * body: 1068:10ec-1068:116a
 */

void __stdcall16far FUN_1068_10ec(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int unaff_CS;
  int iVar7;
  
  puVar3 = (undefined4 *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 < 0) || (0x3ffc < param_2)) {
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (*(int *)((int)puVar3 + 10) < param_2) {
    unaff_CS = 0x1068;
    FUN_1068_101e(param_1,param_2);
  }
  if (*(int *)(puVar3 + 2) < param_2) {
    uVar6 = (undefined2)((ulong)puVar3[1] >> 0x10);
    puVar4 = (undefined1 *)((int)puVar3[1] + *(int *)(puVar3 + 2) * 4);
    iVar1 = param_2 - *(int *)(puVar3 + 2);
    iVar7 = unaff_CS;
    if (SBORROW2(param_2,*(int *)(puVar3 + 2))) {
      iVar7 = 0x1070;
      iVar1 = FUN_1070_2888(unaff_CS);
    }
    iVar2 = (int)((long)iVar1 * 4);
    if ((long)iVar2 != (long)iVar1 * 4) {
      iVar2 = FUN_1070_2888(iVar7);
    }
    FUN_1070_393d(0,iVar2,(undefined1 *)CONCAT22(uVar6,puVar4));
  }
  *(int *)(puVar3 + 2) = param_2;
  return;
}


