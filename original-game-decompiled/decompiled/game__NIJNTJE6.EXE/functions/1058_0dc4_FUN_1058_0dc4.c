
/* ==== FUN_1058_0dc4 @ 1058:0dc4 ==== 
 * signature: undefined __stdcall16far FUN_1058_0dc4(undefined4 * param_1)
 * body: 1058:0dc4-1058:0e33
 */

void __stdcall16far FUN_1058_0dc4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  puVar2 = param_1;
  RELEASECAPTURE();
  DAT_1078_08fc._0_2_ = (undefined4 *)0x0;
  DAT_1078_08fc._2_2_ = 0;
  puVar1 = (undefined4 *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    iVar3 = FUN_1070_3c9a(0x5c1,0x1058,param_1);
    puVar1 = (undefined4 *)CONCAT22(DAT_1078_08fc._2_2_,(undefined4 *)DAT_1078_08fc);
    DAT_1078_08fc = puVar1;
    if ((char)iVar3 == '\0') {
      if (*(int *)((int)(undefined4 *)param_1 + 0x1a) == 0 &&
          *(int *)((undefined4 *)param_1 + 7) == 0) goto LAB_1058_0e30;
      param_1 = (undefined4 *)
                CONCAT22(*(undefined2 *)((undefined4 *)param_1 + 7),
                         (undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x1a));
      DAT_1078_08fc = puVar2;
    }
    uVar4 = FUN_1058_64ed(param_1);
    SETCAPTURE(0x1058,uVar4);
    puVar1 = DAT_1078_08fc;
  }
LAB_1058_0e30:
  DAT_1078_08fc._2_2_ = (undefined2)((ulong)puVar1 >> 0x10);
  DAT_1078_08fc._0_2_ = (undefined4 *)puVar1;
  return;
}


