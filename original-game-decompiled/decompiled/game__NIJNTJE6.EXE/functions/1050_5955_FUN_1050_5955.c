
/* ==== FUN_1050_5955 @ 1050:5955 ==== 
 * signature: undefined2 __stdcall16near FUN_1050_5955(int param_1)
 * body: 1050:5955-1050:59f2
 */

undefined2 FUN_1050_5955(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int local_6;
  
  if (param_1 == 0) {
    uVar1 = FUN_1050_5a02();
    return uVar1;
  }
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
  puVar6 = (undefined2 *)FUN_1070_25cc();
  uVar1 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar4 = (undefined2 *)puVar6;
  DAT_1078_0c28 = &stack0xffe6;
  *puVar6 = 0x300;
  puVar4[1] = local_6;
  GETPALETTEENTRIES(0x1070,puVar4 + 2,uVar1,local_6,0);
  CREATEPALETTE((undefined2 *)&DAT_1078_13b0,puVar4);
  DAT_1078_0c28 = (undefined1 *)uVar1;
  uVar1 = FUN_1070_25e6();
  return uVar1;
}


