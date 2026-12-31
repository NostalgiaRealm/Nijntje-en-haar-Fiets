
/* ==== FUN_1050_5e83 @ 1050:5e83 ==== 
 * signature: ulong __stdcall16far FUN_1050_5e83(undefined4 * param_1)
 * body: 1050:5e83-1050:5ef1
 */

ulong __stdcall16far FUN_1050_5e83(undefined4 *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  
  puVar5 = (undefined4 *)param_1;
  cVar2 = FUN_1050_5e51(param_1);
  if (cVar2 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + 0x18);
    iVar3 = (*(code *)*puVar1)(0x1050,param_1,0);
    iVar4 = iVar3 + -1;
    if (SBORROW2(iVar3,1)) {
      iVar4 = FUN_1070_2888(0x1050);
    }
    puVar6 = (undefined4 *)FUN_1050_5d6c(param_1);
    uVar7 = FUN_1050_20f0(puVar6,iVar4,puVar5);
  }
  else {
    uVar7 = 0xffffff;
  }
  return uVar7 | 0x2000000;
}


