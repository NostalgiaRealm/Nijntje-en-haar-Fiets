
/* ==== FUN_1020_1a37 @ 1020:1a37 ==== 
 * signature: undefined __stdcall16far FUN_1020_1a37(undefined4 * param_1, undefined4 * param_2)
 * body: 1020:1a37-1020:1b2f
 */

void __stdcall16far FUN_1020_1a37(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  
  FUN_1070_288e();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  cVar3 = FUN_1020_3cbd(param_1);
  if (cVar3 == '\0') {
    puVar1 = (undefined2 *)((int)*param_2 + 0x1c);
    uVar4 = (*(code *)*puVar1)((undefined4 *)&DAT_1078_1020,param_2);
    puVar9 = (undefined4 *)puVar5[0x31];
    puVar1 = (undefined2 *)((int)*puVar9 + 0x28);
    (*(code *)*puVar1)((undefined4 *)&DAT_1078_1020,(undefined4 *)puVar9,
                       (int)((ulong)puVar9 >> 0x10),uVar4);
    puVar1 = (undefined2 *)((int)*param_2 + 0x18);
    uVar4 = (*(code *)*puVar1)((undefined4 *)&DAT_1078_1020,param_2);
    puVar9 = (undefined4 *)puVar5[0x31];
    puVar1 = (undefined2 *)((int)*puVar9 + 0x24);
    (*(code *)*puVar1)((undefined4 *)&DAT_1078_1020,(undefined4 *)puVar9,
                       (int)((ulong)puVar9 >> 0x10),uVar4);
    iVar11 = 0;
    iVar10 = 0;
    puVar9 = (undefined4 *)FUN_1050_5d6c(puVar5[0x31]);
    FUN_1050_1c14(puVar9,param_2,iVar10,iVar11);
    *(undefined2 *)((int)puVar5 + 0xab) = 0;
    *(undefined2 *)((int)puVar5 + 0xad) = 0;
    puVar9 = (undefined4 *)puVar5[0x31];
    uVar8 = (undefined2)((ulong)puVar9 >> 0x10);
    puVar6 = (undefined4 *)puVar9;
    puVar1 = (undefined2 *)((int)*puVar9 + 0x1c);
    uVar4 = (*(code *)*puVar1)();
    *(undefined2 *)((int)puVar5 + 0xaf) = uVar4;
    puVar9 = (undefined4 *)puVar5[0x31];
    puVar1 = (undefined2 *)((int)*puVar9 + 0x18);
    uVar4 = (*(code *)*puVar1)();
    *(undefined2 *)((int)puVar5 + 0xb1) = uVar4;
    if (*(char *)(puVar5 + 0x33) != '\0') {
      puVar2 = (undefined4 *)puVar5[0x31];
      puVar1 = (undefined2 *)((int)*puVar2 + 0x1c);
      (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),puVar9,puVar6,
                         uVar8);
      FUN_1058_17ed(param_1);
      puVar9 = (undefined4 *)puVar5[0x31];
      puVar1 = (undefined2 *)((int)*puVar9 + 0x18);
      (*(code *)*puVar1)(0x1058,(undefined4 *)puVar9,(int)((ulong)puVar9 >> 0x10));
      FUN_1058_180f(param_1);
    }
  }
  return;
}


