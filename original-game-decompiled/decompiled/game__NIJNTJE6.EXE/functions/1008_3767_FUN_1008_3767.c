
/* ==== FUN_1008_3767 @ 1008:3767 ==== 
 * signature: undefined __stdcall16near FUN_1008_3767(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, undefined2 param_5, undefined4 param_6)
 * body: 1008:3767-1008:38de
 */

void FUN_1008_3767(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
                  undefined2 param_5,undefined4 param_6)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  long lVar8;
  
  FUN_1070_288e();
  puVar5 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e2e);
  uVar2 = FUN_1050_216c(puVar5);
  lVar8 = (ulong)uVar2 << 0x10;
  uVar7 = 0;
  puVar4 = (undefined4 *)param_3;
  puVar1 = (undefined2 *)((int)*param_3 + 0x1c);
  puVar5 = param_3;
  uVar3 = (*(code *)*puVar1)();
  uVar6 = CONCAT22(uVar3,(int)((ulong)param_3 >> 0x10));
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  uVar3 = (*(code *)*puVar1)(0x1050,param_3,uVar3,puVar5,uVar7,lVar8);
  puVar5 = (undefined4 *)FUN_1050_5d6c(param_6);
  uVar7 = FUN_1050_216c(puVar5);
  BITBLT(0x1050,0x20,0xcc,param_4,param_5,uVar7,uVar3,puVar4,uVar6);
  puVar5 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e2e);
  uVar3 = FUN_1050_216c(puVar5);
  puVar1 = (undefined2 *)((int)*param_3 + 0x1c);
  uVar3 = (*(code *)*puVar1)(0x1050,param_3,0,0,uVar3);
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  (*(code *)*puVar1)(0x1050,param_3,uVar3);
  puVar5 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e26);
  FUN_1050_216c(puVar5);
  BITBLT();
  puVar5 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e2e);
  uVar3 = FUN_1050_216c(puVar5);
  puVar1 = (undefined2 *)((int)*param_3 + 0x1c);
  uVar3 = (*(code *)*puVar1)(0x1050,param_3,0,0,uVar3);
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  (*(code *)*puVar1)(0x1050,param_3,uVar3);
  puVar5 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e22);
  FUN_1050_216c(puVar5);
  BITBLT();
  puVar5 = (undefined4 *)FUN_1050_5d6c(param_6);
  uVar3 = FUN_1050_216c(puVar5);
  puVar1 = (undefined2 *)((int)*param_3 + 0x1c);
  uVar3 = (*(code *)*puVar1)(0x1050,param_3,param_4,param_5,uVar3);
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  uVar3 = (*(code *)*puVar1)(0x1050,param_3,uVar3);
  puVar5 = (undefined4 *)FUN_1050_5d6c(DAT_1078_0e2e);
  uVar7 = FUN_1050_216c(puVar5);
  BITBLT(0x1050,0x20,0xcc,0,0,uVar7,uVar3,param_3);
  return;
}


