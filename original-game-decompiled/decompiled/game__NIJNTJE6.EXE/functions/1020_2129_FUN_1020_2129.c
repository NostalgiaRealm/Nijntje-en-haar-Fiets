
/* ==== FUN_1020_2129 @ 1020:2129 ==== 
 * signature: undefined __stdcall16far FUN_1020_2129(undefined4 param_1)
 * body: 1020:2129-1020:21a5
 */

void __stdcall16far FUN_1020_2129(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 0xa5) = *(undefined2 *)(iVar1 + 0xad);
  *(undefined2 *)(iVar1 + 0xa3) = *(undefined2 *)(iVar1 + 0xab);
  *(undefined2 *)(iVar1 + 0xa7) = *(undefined2 *)(iVar1 + 0xaf);
  *(undefined2 *)(iVar1 + 0xa9) = *(undefined2 *)(iVar1 + 0xb1);
  piVar6 = (int *)CONCAT22(uVar2,(int *)(iVar1 + 0xab));
  puVar3 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar1 + 0xc4));
  piVar5 = (int *)CONCAT22(uVar2,(int *)(iVar1 + 0xab));
  puVar4 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar1 + 0x9f));
  FUN_1050_1b67(puVar4,piVar5,puVar3,piVar6);
  FUN_1020_1c0e(param_1);
  return;
}


