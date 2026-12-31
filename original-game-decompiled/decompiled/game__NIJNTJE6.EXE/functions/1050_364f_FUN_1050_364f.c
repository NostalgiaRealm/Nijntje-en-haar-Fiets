
/* ==== FUN_1050_364f @ 1050:364f ==== 
 * signature: undefined __stdcall16near FUN_1050_364f(undefined2 * param_1, int * param_2, int * param_3, uint param_4, int param_5, int * param_6, undefined4 * param_7)
 * body: 1050:364f-1050:371d;1050:3738-1050:373b
 */

void FUN_1050_364f(undefined2 *param_1,int *param_2,int *param_3,uint param_4,int param_5,
                  int *param_6,undefined4 *param_7)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 uStack_34;
  uint local_18;
  int local_16;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  uint local_4;
  
  (*(code *)*(undefined2 *)(undefined2 *)*param_7)();
  if ((local_16 == -0x653a) && (local_18 == 0xcdd7)) {
    uVar1 = FUN_1050_35f4((uint *)CONCAT22(unaff_SS,&local_18));
    if (uVar1 == local_4) goto LAB_1050_3685;
  }
  FUN_1050_2513();
LAB_1050_3685:
  uStack_34 = 0x369a;
  uVar2 = GLOBALALLOC();
  uStack_34 = DAT_1078_0c28;
  DAT_1078_0c28 = &uStack_34;
  uVar5 = GLOBALLOCK((undefined2 *)&DAT_1078_13b0,uVar2);
  (*(code *)*(undefined2 *)(undefined2 *)*param_7)
            ((undefined2 *)&DAT_1078_13b0,param_7,param_4 - 0x16,param_5 - (uint)(param_4 < 0x16),
             uVar5);
  puVar4 = (undefined2 *)&DAT_1078_13b0;
  iVar3 = SETMETAFILEBITSBETTER((undefined2 *)&DAT_1078_13b0);
  *param_6 = iVar3;
  if (*param_6 == 0) {
    FUN_1050_2513();
  }
  iVar3 = local_e - local_12;
  if (SBORROW2(local_e,local_12)) {
    puVar4 = (undefined2 *)0x1070;
    iVar3 = FUN_1070_2888(0x13b0);
  }
  *param_3 = iVar3;
  iVar3 = local_c - local_10;
  if (SBORROW2(local_c,local_10)) {
    iVar3 = FUN_1070_2888((int)puVar4);
  }
  *param_2 = iVar3;
  *param_1 = local_a;
  DAT_1078_0c28 = (undefined2 *)uVar2;
  return;
}


