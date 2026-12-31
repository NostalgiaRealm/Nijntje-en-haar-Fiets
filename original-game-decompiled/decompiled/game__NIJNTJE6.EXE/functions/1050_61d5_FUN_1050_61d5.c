
/* ==== FUN_1050_61d5 @ 1050:61d5 ==== 
 * signature: undefined __stdcall16far FUN_1050_61d5(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined1 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1050:61d5-1050:6248;1050:625d-1050:628a
 */

void __stdcall16far
FUN_1050_61d5(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar5 = FUN_1070_3995(0x80e,0x1050,'\x01');
  uVar2 = (undefined2)((ulong)uVar5 >> 0x10);
  iVar1 = (int)uVar5;
  *(undefined2 *)(iVar1 + 10) = param_8;
  *(undefined2 *)(iVar1 + 0xc) = param_7;
  *(undefined2 *)(iVar1 + 0xe) = param_6;
  *(undefined2 *)(iVar1 + 0x10) = param_5;
  *(undefined1 *)(iVar1 + 0x12) = param_4;
  *(undefined2 *)(iVar1 + 6) = param_2;
  *(undefined2 *)(iVar1 + 8) = param_3;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1050_565a((undefined4 *)*(undefined4 *)(iVar3 + 0xe));
  *(int *)(iVar3 + 0xe) = iVar1;
  *(undefined2 *)(iVar3 + 0x10) = uVar2;
  FUN_1050_564c(*(undefined4 *)(iVar3 + 0xe));
  return;
}


