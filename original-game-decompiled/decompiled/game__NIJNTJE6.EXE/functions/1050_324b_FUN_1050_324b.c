
/* ==== FUN_1050_324b @ 1050:324b ==== 
 * signature: undefined __cdecl16far FUN_1050_324b(int param_1, undefined2 param_2, undefined2 param_3, undefined4 * param_4)
 * body: 1050:324b-1050:3310
 */

void __cdecl16far
FUN_1050_324b(int param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_CS;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puStack_7a;
  undefined2 *puStack_78;
  undefined2 uStack_76;
  undefined2 *puStack_74;
  undefined2 uStack_72;
  undefined2 *puStack_70;
  undefined2 uStack_6e;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  undefined4 *puStack_68;
  int iStack_64;
  int iStack_62;
  undefined2 uStack_60;
  undefined2 uStack_5e;
  undefined2 uStack_5c;
  undefined1 *puStack_5a;
  
  iStack_64 = (int)((long)param_1 * 0x10);
  iVar3 = unaff_CS;
  if ((long)iStack_64 != (long)param_1 * 0x10) {
    iVar3 = 0x1070;
    iStack_64 = FUN_1070_2888(unaff_CS);
  }
  uStack_5c = 0x326c;
  puStack_5a = (undefined1 *)iVar3;
  uVar5 = FUN_1050_2549(iStack_64,iStack_64 >> 0xf);
  uStack_5e = (undefined2)((ulong)uVar5 >> 0x10);
  uStack_60 = (undefined2)uVar5;
  uStack_5c = DAT_1078_0c28;
  uStack_6a = 0x1050;
  uStack_6c = 0x3296;
  DAT_1078_0c28 = (undefined1 **)&uStack_5c;
  iStack_62 = iStack_64 >> 0xf;
  puStack_5a = &stack0xfffe;
  puStack_68 = param_4;
  (*(code *)*(undefined2 *)(undefined2 *)*param_4)();
  uStack_6a = 0xb;
  uStack_6c = 0x1050;
  uStack_6e = 0x329d;
  GETSYSTEMMETRICS();
  uStack_6e = 0xc;
  puStack_70 = (undefined2 *)&DAT_1078_13b0;
  uStack_72 = 0x32a7;
  GETSYSTEMMETRICS();
  uStack_72 = 0;
  puStack_74 = (undefined2 *)&DAT_1078_13b0;
  uStack_76 = 0x32b1;
  iVar3 = GETDC();
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    puStack_74 = (undefined2 *)0x32bd;
    FUN_1050_251e();
  }
  puStack_74 = (undefined2 *)&DAT_1078_13b0;
  uStack_76 = 0x3233;
  puStack_7a = (undefined1 *)DAT_1078_0c28;
  DAT_1078_0c28 = &puStack_7a;
  puStack_78 = (undefined2 *)&stack0xfffe;
  uVar1 = GETDEVICECAPS((undefined2 *)&DAT_1078_13b0,0xc);
  puVar4 = (undefined2 *)&DAT_1078_13b0;
  iVar6 = iVar3;
  iVar2 = GETDEVICECAPS((undefined2 *)&DAT_1078_13b0,0xe);
  if ((long)(int)((long)iVar2 * (long)iVar6) != (long)iVar2 * (long)iVar6) {
    puVar4 = (undefined2 *)0x1070;
    FUN_1070_2888(0x13b0);
  }
  DAT_1078_0c28 = (undefined1 **)uVar1;
  puStack_7a = (undefined1 *)0x331c;
  puStack_78 = puVar4;
  RELEASEDC(puVar4,iVar3);
  return;
}


