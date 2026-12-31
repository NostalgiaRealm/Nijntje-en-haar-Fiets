
/* ==== FUN_1068_0ec8 @ 1068:0ec8 ==== 
 * signature: undefined __stdcall16far FUN_1068_0ec8(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1068:0ec8-1068:0f7c
 */

void __stdcall16far
FUN_1068_0ec8(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int unaff_CS;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  
  puVar4 = (undefined4 *)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_4 < 0) || (*(int *)(puVar4 + 2) < param_4)) {
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (*(int *)(puVar4 + 2) == *(int *)((int)puVar4 + 10)) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  if (param_4 < *(int *)(puVar4 + 2)) {
    puVar10 = (undefined1 *)
              CONCAT22((int)((ulong)puVar4[1] >> 0x10),(undefined1 *)((int)puVar4[1] + param_4 * 4))
    ;
    iVar2 = param_4 + 1;
    iVar8 = unaff_CS;
    if (SCARRY2(param_4,1)) {
      iVar8 = 0x1070;
      iVar2 = FUN_1070_2888(unaff_CS);
    }
    puVar9 = (undefined1 *)
             CONCAT22((int)((ulong)puVar4[1] >> 0x10),(undefined1 *)((int)puVar4[1] + iVar2 * 4));
    iVar3 = *(int *)(puVar4 + 2) - param_4;
    iVar2 = iVar8;
    if (SBORROW2(*(int *)(puVar4 + 2),param_4)) {
      iVar2 = 0x1070;
      iVar3 = FUN_1070_2888(iVar8);
    }
    iVar8 = (int)((long)iVar3 * 4);
    if ((long)iVar8 != (long)iVar3 * 4) {
      iVar8 = FUN_1070_2888(iVar2);
    }
    FUN_1070_3919(iVar8,puVar9,puVar10);
  }
  uVar7 = (undefined2)((ulong)puVar4[1] >> 0x10);
  puVar5 = (undefined2 *)((int)puVar4[1] + param_4 * 4);
  *puVar5 = param_2;
  puVar5[1] = param_3;
  *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
  return;
}


