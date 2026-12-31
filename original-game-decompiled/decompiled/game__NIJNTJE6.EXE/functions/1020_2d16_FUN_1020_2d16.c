
/* ==== FUN_1020_2d16 @ 1020:2d16 ==== 
 * signature: undefined __stdcall16far FUN_1020_2d16(undefined4 param_1)
 * body: 1020:2d16-1020:2e0e
 */

void __stdcall16far FUN_1020_2d16(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = *(char *)(iVar2 + 200);
  if (cVar1 == '\x10') {
    FUN_1020_2e0f(param_1);
    piVar7 = (int *)CONCAT22(uVar3,(int *)(iVar2 + 0xa3));
    puVar4 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar2 + 0xc4));
    piVar6 = (int *)CONCAT22(uVar3,(int *)(iVar2 + 0xa3));
    puVar5 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar2 + 0x9f));
    FUN_1050_1b67(puVar5,piVar6,puVar4,piVar7);
  }
  else if (cVar1 == '\x11') {
    FUN_1020_2e0f(param_1);
    piVar7 = (int *)CONCAT22(uVar3,(int *)(iVar2 + 0xa3));
    puVar4 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar2 + 0xc4));
    piVar6 = (int *)CONCAT22(uVar3,(int *)(iVar2 + 0xab));
    puVar5 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar2 + 0x9f));
    FUN_1050_1b67(puVar5,piVar6,puVar4,piVar7);
  }
  else if (cVar1 == '\x12') {
    FUN_1020_2bde(param_1);
    piVar7 = (int *)CONCAT22(uVar3,(int *)(iVar2 + 0xab));
    puVar4 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar2 + 0xc4));
    piVar6 = (int *)CONCAT22(uVar3,(int *)(iVar2 + 0xa3));
    puVar5 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar2 + 0x9f));
    FUN_1050_1b67(puVar5,piVar6,puVar4,piVar7);
  }
  return;
}


