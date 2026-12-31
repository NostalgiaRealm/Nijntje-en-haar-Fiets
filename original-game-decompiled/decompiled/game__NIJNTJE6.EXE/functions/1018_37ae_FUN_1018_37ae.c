
/* ==== FUN_1018_37ae @ 1018:37ae ==== 
 * signature: undefined __cdecl16far FUN_1018_37ae(undefined4 param_1, undefined4 * param_2)
 * body: 1018:37ae-1018:3824
 */

/* WARNING: Removing unreachable block (ram,0x1018380f) */

void __cdecl16far FUN_1018_37ae(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uStack_10;
  undefined1 *puStack_e;
  
  FUN_1070_288e();
  puStack_e = (undefined1 *)0x1070;
  uStack_10 = 0x37c6;
  FUN_1018_3432(param_1);
  uStack_10 = DAT_1078_0c28;
  DAT_1078_0c28 = &uStack_10;
  puStack_e = &stack0xfffe;
  FUN_1018_33bb(param_1);
  puVar1 = (undefined2 *)((int)*param_2 + 0x44);
  (*(code *)*puVar1)();
  uVar2 = unaff_CS;
  SETCLIPBOARDDATA((undefined2 *)&DAT_1078_1018,unaff_CS);
  DAT_1078_0c28 = (undefined2 *)uVar2;
  FUN_1018_33e9(param_1);
  return;
}


