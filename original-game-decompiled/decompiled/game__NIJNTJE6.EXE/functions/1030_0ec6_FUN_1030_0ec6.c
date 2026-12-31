
/* ==== FUN_1030_0ec6 @ 1030:0ec6 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_0ec6(int param_1)
 * body: 1030:0ec6-1030:0f6d
 */

undefined2 __stdcall16far FUN_1030_0ec6(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 uStack_1a;
  int *piStack_18;
  int local_6;
  
  local_6 = 0xed1;
  FUN_1070_288e();
  if (param_1 == 0) {
    uVar1 = FUN_1030_0f7d();
    return uVar1;
  }
  piStack_18 = &local_6;
  uStack_1a = 0x1070;
  puVar4 = (undefined2 *)&DAT_1078_13b0;
  GETOBJECT();
  iVar2 = local_6 + -1;
  if (SBORROW2(local_6,1)) {
    puVar4 = (undefined2 *)0x1070;
    iVar2 = FUN_1070_2888(0x13b0);
  }
  iVar3 = (int)((long)iVar2 * 4);
  puVar5 = puVar4;
  if ((long)iVar3 != (long)iVar2 * 4) {
    puVar5 = (undefined2 *)0x1070;
    iVar3 = FUN_1070_2888((int)puVar4);
  }
  if (SCARRY2(iVar3,8)) {
    FUN_1070_2888((int)puVar5);
  }
  piStack_18 = (int *)0xf1f;
  puVar6 = (undefined2 *)FUN_1070_25cc();
  uVar1 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar4 = (undefined2 *)puVar6;
  uStack_1a = DAT_1078_0c28;
  DAT_1078_0c28 = &uStack_1a;
  *puVar6 = 0x300;
  puVar4[1] = local_6;
  piStack_18 = (int *)&stack0xfffe;
  GETPALETTEENTRIES(0x1070,puVar4 + 2,uVar1,local_6,0);
  CREATEPALETTE((undefined2 *)&DAT_1078_13b0,puVar4);
  DAT_1078_0c28 = (undefined2 *)uVar1;
  piStack_18 = (int *)&DAT_1078_13b0;
  uStack_1a = 0xf7d;
  uVar1 = FUN_1070_25e6();
  return uVar1;
}


