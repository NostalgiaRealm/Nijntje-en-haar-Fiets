
/* ==== FUN_1018_3724 @ 1018:3724 ==== 
 * signature: undefined __cdecl16far FUN_1018_3724(undefined4 param_1, undefined4 param_2)
 * body: 1018:3724-1018:3798
 */

/* WARNING: Removing unreachable block (ram,0x10183783) */

void __cdecl16far FUN_1018_3724(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uStack_10;
  undefined2 *puStack_e;
  
  FUN_1070_288e();
  puStack_e = (undefined2 *)0x1070;
  uStack_10 = 0x373c;
  FUN_1018_3432(param_1);
  uStack_10 = DAT_1078_0c28;
  DAT_1078_0c28 = &uStack_10;
  puStack_e = (undefined2 *)&stack0xfffe;
  FUN_1018_33bb(param_1);
  FUN_1050_47a0(param_2);
  uVar1 = unaff_CS;
  SETCLIPBOARDDATA(0x1050,unaff_CS);
  DAT_1078_0c28 = (undefined2 *)uVar1;
  puStack_e = (undefined2 *)&DAT_1078_13b0;
  uStack_10 = 0x37a4;
  FUN_1018_33e9(param_1);
  return;
}


