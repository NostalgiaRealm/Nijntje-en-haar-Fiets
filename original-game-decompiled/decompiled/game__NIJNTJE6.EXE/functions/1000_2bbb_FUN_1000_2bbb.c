
/* ==== FUN_1000_2bbb @ 1000:2bbb ==== 
 * signature: undefined __stdcall16far FUN_1000_2bbb(undefined4 * param_1)
 * body: 1000:2bbb-1000:2c48;1000:2c4b-1000:2c70
 */

void __stdcall16far FUN_1000_2bbb(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  
  FUN_1070_288e();
  puVar1 = (undefined4 *)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1078_0d26 < 6) {
    DAT_1078_0d26 = DAT_1078_0d26 + 1;
  }
  else {
    if (DAT_1078_0d24 < 2) {
      DAT_1078_0d24 = DAT_1078_0d24 + 1;
      uVar6 = *(undefined2 *)((int)puVar1[0x67] + 0x1e);
      uVar7 = (undefined1)uVar6;
      uVar8 = (undefined1)((uint)uVar6 >> 8);
      uVar6 = *(undefined2 *)((int)puVar1[0x67] + 0x20);
      uVar5 = *(undefined2 *)((int)puVar1[0x67] + 0x22);
      uVar4 = *(undefined2 *)((int)puVar1[0x67] + 0x24);
      uVar3 = FUN_1050_13bf(*(undefined4 *)((int)puVar1[0x67] + 0x9c));
      FUN_1008_3cd7((int)uVar3,(int)((ulong)uVar3 >> 0x10),uVar4,uVar5,uVar6,CONCAT11(uVar8,uVar7));
    }
    else {
      if ((DAT_1078_0d39 != '\0') && (DAT_1078_0d24 == 2)) {
        FUN_1000_310f(param_1);
        return;
      }
      DAT_1078_0d24 = 1;
    }
    DAT_1078_0d26 = 1;
  }
  FUN_1000_2a83(param_1);
  FUN_1000_2d5e(param_1,0x16);
  return;
}


