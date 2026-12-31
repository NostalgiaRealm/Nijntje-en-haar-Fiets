
/* ==== FUN_1068_0c8f @ 1068:0c8f ==== 
 * signature: undefined __stdcall16far FUN_1068_0c8f(undefined4 * param_1, int param_2)
 * body: 1068:0c8f-1068:0d11
 */

void __stdcall16far FUN_1068_0c8f(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int unaff_CS;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  puVar3 = (undefined4 *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 < 0) || (*(int *)(puVar3 + 2) <= param_2)) {
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + -1;
  if (param_2 < *(int *)(puVar3 + 2)) {
    iVar1 = param_2 + 1;
    iVar5 = unaff_CS;
    if (SCARRY2(param_2,1)) {
      iVar5 = 0x1070;
      iVar1 = FUN_1070_2888(unaff_CS);
    }
    puVar7 = (undefined1 *)
             CONCAT22((int)((ulong)puVar3[1] >> 0x10),(undefined1 *)((int)puVar3[1] + iVar1 * 4));
    puVar6 = (undefined1 *)
             CONCAT22((int)((ulong)puVar3[1] >> 0x10),(undefined1 *)((int)puVar3[1] + param_2 * 4));
    iVar2 = *(int *)(puVar3 + 2) - param_2;
    iVar1 = iVar5;
    if (SBORROW2(*(int *)(puVar3 + 2),param_2)) {
      iVar1 = 0x1070;
      iVar2 = FUN_1070_2888(iVar5);
    }
    iVar5 = (int)((long)iVar2 * 4);
    if ((long)iVar5 != (long)iVar2 * 4) {
      iVar5 = FUN_1070_2888(iVar1);
    }
    FUN_1070_3919(iVar5,puVar6,puVar7);
  }
  return;
}


