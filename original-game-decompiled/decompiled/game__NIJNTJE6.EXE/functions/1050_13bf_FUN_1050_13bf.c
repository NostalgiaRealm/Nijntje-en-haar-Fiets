
/* ==== FUN_1050_13bf @ 1050:13bf ==== 
 * signature: undefined4 __stdcall16far FUN_1050_13bf(undefined4 param_1)
 * body: 1050:13bf-1050:13e1
 */

undefined4 __stdcall16far FUN_1050_13bf(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  return CONCAT22(*(undefined2 *)(iVar2 + 0xe),*(undefined2 *)(iVar2 + 0xc));
}


