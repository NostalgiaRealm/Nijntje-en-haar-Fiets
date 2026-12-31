
/* ==== FUN_1068_101e @ 1068:101e ==== 
 * signature: undefined __stdcall16far FUN_1068_101e(undefined4 * param_1, int param_2)
 * body: 1068:101e-1068:10eb
 */

void __stdcall16far FUN_1068_101e(undefined4 *param_1,int param_2)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int unaff_CS;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *local_6;
  undefined2 uStack_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if ((param_2 < *(int *)(puVar3 + 2)) || (0x3ffc < param_2)) {
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (param_2 != *(int *)((int)puVar3 + 10)) {
    if (param_2 == 0) {
      puVar5 = (undefined1 *)0x0;
    }
    else {
      if ((long)(int)((long)param_2 * 4) != (long)param_2 * 4) {
        FUN_1070_2888(unaff_CS);
      }
      unaff_CS = 0x1070;
      puVar5 = (undefined1 *)FUN_1070_25cc();
      if (*(int *)(puVar3 + 2) != 0) {
        puVar7 = (undefined1 *)puVar3[1];
        iVar2 = (int)((long)*(int *)(puVar3 + 2) * 4);
        puVar6 = puVar5;
        if ((long)iVar2 != (long)*(int *)(puVar3 + 2) * 4) {
          iVar2 = FUN_1070_2888(0x1070);
        }
        unaff_CS = 0x1070;
        FUN_1070_3919(iVar2,puVar6,puVar7);
      }
    }
    uStack_4 = (undefined2)((ulong)puVar5 >> 0x10);
    local_6 = (undefined1 *)puVar5;
    if (*(int *)((int)puVar3 + 10) != 0) {
      lVar1 = (long)*(int *)((int)puVar3 + 10) * 4;
      if ((int)lVar1 != lVar1) {
        FUN_1070_2888(unaff_CS);
      }
      FUN_1070_25e6();
    }
    *(undefined1 **)(puVar3 + 1) = local_6;
    *(undefined2 *)((int)puVar3 + 6) = uStack_4;
    *(int *)((int)puVar3 + 10) = param_2;
  }
  return;
}


