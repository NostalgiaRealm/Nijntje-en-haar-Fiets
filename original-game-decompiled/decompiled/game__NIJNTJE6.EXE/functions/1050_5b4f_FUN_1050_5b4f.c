
/* ==== FUN_1050_5b4f @ 1050:5b4f ==== 
 * signature: undefined __stdcall16far FUN_1050_5b4f(undefined4 param_1, undefined1 param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 1050:5b4f-1050:5bc8;1050:5bdb-1050:5be3;1050:5bf6-1050:5bf9
 */

void __stdcall16far
FUN_1050_5b4f(undefined4 param_1,undefined1 param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 *puStack_22;
  undefined1 *puStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_18;
  undefined1 *puStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  int iStack_a;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iStack_a = 0x5b5c;
  FUN_1050_5f0b(param_1);
  iStack_a = param_3;
  uStack_c = *(undefined2 *)((int)param_1 + 0x14);
  uStack_e = *(undefined2 *)((int)param_1 + 0x12);
  uStack_10 = CONCAT11(extraout_AH,param_2);
  uStack_12 = 0x5b7a;
  uVar2 = FUN_1050_56f3();
  uStack_12 = 0x1050;
  uStack_14 = 0x5b45;
  uStack_18 = DAT_1078_0c28;
  uStack_1c = 0x5b91;
  DAT_1078_0c28 = (undefined1 **)&uStack_18;
  puStack_16 = &stack0xfffe;
  uVar1 = FUN_1050_5955(param_5);
  uStack_1c = 0x1050;
  uStack_1e = 0x5b3b;
  puStack_22 = (undefined1 *)DAT_1078_0c28;
  DAT_1078_0c28 = &puStack_22;
  puStack_20 = &stack0xfffe;
  FUN_1050_61d5(param_1,0,0,param_2,param_3,param_4,uVar1,uVar2);
  DAT_1078_0c28 = (undefined1 **)param_5;
  return;
}


