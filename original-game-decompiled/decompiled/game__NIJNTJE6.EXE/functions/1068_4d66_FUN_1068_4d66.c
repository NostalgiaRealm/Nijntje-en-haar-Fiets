
/* ==== FUN_1068_4d66 @ 1068:4d66 ==== 
 * signature: undefined __stdcall16far FUN_1068_4d66(undefined4 param_1)
 * body: 1068:4d66-1068:4dac
 */

void __stdcall16far FUN_1068_4d66(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  while( true ) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    if (*(int *)(iVar2 + 0x10) == 0 && *(int *)(iVar2 + 0x12) == 0) break;
    puVar4 = (undefined4 *)FUN_1068_0f7d((undefined4 *)*(undefined4 *)(iVar2 + 0x10));
    FUN_1068_4c43(param_1,puVar4);
    puVar1 = (undefined2 *)((int)*puVar4 + -4);
    (*(code *)*puVar1)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
  }
  return;
}


