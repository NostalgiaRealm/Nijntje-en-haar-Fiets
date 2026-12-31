
/* ==== TMetafile_virtual_20 @ 1050:4eba ==== 
 * signature: undefined __stdcall16far TMetafile_virtual_20(undefined4 param_1, undefined4 * param_2)
 * body: 1050:4eba-1050:4f2c
 */

void __stdcall16far TMetafile_virtual_20(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint local_6;
  int local_4;
  
  FUN_1050_4cd5(param_1);
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  FUN_1050_364f((undefined2 *)CONCAT22(uVar3,(undefined2 *)(iVar2 + 0xc)),
                (int *)CONCAT22(uVar3,(int *)(iVar2 + 10)),(int *)CONCAT22(uVar3,(int *)(iVar2 + 8))
                ,local_6,local_4,(int *)CONCAT22(uVar3,(int *)(iVar2 + 6)),param_2);
  FUN_1050_41d7(param_1);
  return;
}


