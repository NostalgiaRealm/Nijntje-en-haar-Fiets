
/* ==== FUN_1020_1f0b @ 1020:1f0b ==== 
 * signature: undefined __stdcall16far FUN_1020_1f0b(undefined4 * param_1)
 * body: 1020:1f0b-1020:2128
 */

void __stdcall16far FUN_1020_1f0b(undefined4 *param_1)

{
  undefined2 *puVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined2 uVar12;
  
  FUN_1070_288e();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  if (*(char *)((int)puVar5 + 0x29) == '\0') {
    FUN_1020_1c0e(param_1);
    FUN_1058_232f(param_1);
  }
  else {
    if (*(int *)((int)puVar5 + 0xca) == 0) {
      FUN_1020_1c0e(param_1);
      puVar8 = (undefined4 *)0x1058;
      FUN_1058_232f(param_1);
      puVar9 = (undefined4 *)puVar5[0x31];
      puVar1 = (undefined2 *)((int)*puVar9 + 0x14);
      cVar3 = (*(code *)*puVar1)(0x1058,(undefined4 *)puVar9,(int)((ulong)puVar9 >> 0x10));
      if (cVar3 == '\0') {
        piVar6 = (int *)((int)puVar5 + 0xa3);
        uVar12 = uVar7;
        puVar9 = (undefined4 *)FUN_1050_5d6c(puVar5[0x31]);
        piVar11 = (int *)CONCAT22(uVar7,(int *)((int)puVar5 + 0xa3));
        puVar10 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)((int)puVar5 + 0x9f));
        puVar8 = (undefined4 *)0x1050;
        FUN_1050_1b67(puVar10,piVar11,puVar9,(int *)CONCAT22(uVar12,piVar6));
      }
    }
    else {
      lVar2 = (long)*(int *)((int)puVar5 + 0xca) * 10;
      iVar4 = (int)lVar2;
      if (iVar4 != lVar2) {
        iVar4 = FUN_1070_2888(0x1070);
      }
      puVar8 = (undefined4 *)0x1040;
      FUN_1040_15b4(*(undefined4 *)((int)puVar5 + 0xd1),iVar4);
      switch(*(undefined1 *)(puVar5 + 0x32)) {
      case 0:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_2129(param_1);
        break;
      case 1:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_241e(param_1);
        break;
      case 2:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_241e(param_1);
        break;
      case 3:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_241e(param_1);
        break;
      case 4:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_21a6(param_1);
        break;
      case 5:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_21a6(param_1);
        break;
      case 6:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_21a6(param_1);
        break;
      case 7:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_28d5(param_1);
        break;
      case 8:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_28d5(param_1);
        break;
      case 9:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_28d5(param_1);
        break;
      case 10:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_26a3(param_1);
        break;
      case 0xb:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_26a3(param_1);
        break;
      case 0xc:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_26a3(param_1);
        break;
      case 0xd:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_2ae5(param_1);
        break;
      case 0xe:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_2ae5(param_1);
        break;
      case 0xf:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_2ae5(param_1);
        break;
      case 0x10:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_2d16(param_1);
        break;
      case 0x11:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_2d16(param_1);
        break;
      case 0x12:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_2d16(param_1);
        break;
      case 0x13:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_2f26(param_1);
        break;
      case 0x14:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_316a(param_1);
        break;
      case 0x15:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_35f1(param_1);
        break;
      case 0x16:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_33ad(param_1);
        break;
      case 0x17:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_3836(param_1);
        break;
      case 0x18:
        puVar8 = (undefined4 *)&DAT_1078_1020;
        FUN_1020_3a79(param_1);
      }
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)(puVar8,param_1);
  }
  return;
}


