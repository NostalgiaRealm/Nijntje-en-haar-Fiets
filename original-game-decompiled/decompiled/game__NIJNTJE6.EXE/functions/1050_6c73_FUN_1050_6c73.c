
/* ==== FUN_1050_6c73 @ 1050:6c73 ==== 
 * signature: undefined __stdcall16far FUN_1050_6c73(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1050:6c73-1050:6cbe;1050:6cd3-1050:6cff
 */

void __stdcall16far
FUN_1050_6c73(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar5 = FUN_1070_3995(0x8cd,0x1050,'\x01');
  uVar2 = (undefined2)((ulong)uVar5 >> 0x10);
  iVar1 = (int)uVar5;
  *(undefined2 *)(iVar1 + 10) = param_4;
  *(undefined2 *)(iVar1 + 6) = param_2;
  *(undefined2 *)(iVar1 + 8) = param_3;
  FUN_1050_564c(uVar5);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1050_565a((undefined4 *)*(undefined4 *)(iVar3 + 0xe));
  *(int *)(iVar3 + 0xe) = iVar1;
  *(undefined2 *)(iVar3 + 0x10) = uVar2;
  return;
}


