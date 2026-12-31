
/* ==== FUN_1020_102f @ 1020:102f ==== 
 * signature: undefined __stdcall16far FUN_1020_102f(undefined4 * param_1)
 * body: 1020:102f-1020:1113
 */

void __stdcall16far FUN_1020_102f(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  
  FUN_1070_288e();
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  if (*(char *)((int)puVar5 + 0x96) != '\0') {
    iVar2 = FUN_1050_4ac0(puVar5[0x28]);
    if (0 < iVar2) {
      iVar2 = FUN_1050_4aed(puVar5[0x28]);
      if (0 < iVar2) {
        uVar7 = CONCAT22(*(undefined2 *)((int)puVar5 + 0x1e),*(undefined2 *)(puVar5 + 8));
        uVar3 = FUN_1050_4ac0(puVar5[0x28]);
        uVar4 = FUN_1050_4aed(puVar5[0x28]);
        puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
        (*(code *)*puVar1)(0x1050,param_1,uVar4,uVar3,uVar7);
      }
    }
  }
  uVar3 = (undefined2)((ulong)puVar5[0x28] >> 0x10);
  iVar2 = (int)puVar5[0x28];
  uVar4 = 0x1070;
  iVar2 = FUN_1070_3c9a(0x83f,0x1050,CONCAT22(*(undefined2 *)(iVar2 + 6),*(undefined2 *)(iVar2 + 4))
                       );
  if ((char)iVar2 != '\0') {
    uVar4 = 0x1050;
    iVar2 = FUN_1050_4ac0(puVar5[0x28]);
    if (iVar2 == *(int *)((int)puVar5 + 0x22)) {
      uVar4 = 0x1050;
      iVar2 = FUN_1050_4aed(puVar5[0x28]);
      if (iVar2 == *(int *)(puVar5 + 9)) {
        *(uint *)((int)puVar5 + 0x26) = *(uint *)((int)puVar5 + 0x26) | 0x40;
        goto LAB_1020_1104;
      }
    }
  }
  *(uint *)((int)puVar5 + 0x26) = *(uint *)((int)puVar5 + 0x26) & 0xffbf;
LAB_1020_1104:
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(uVar4,param_1);
  return;
}


