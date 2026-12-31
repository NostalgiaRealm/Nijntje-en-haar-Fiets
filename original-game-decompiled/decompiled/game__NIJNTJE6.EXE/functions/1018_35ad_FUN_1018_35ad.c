
/* ==== FUN_1018_35ad @ 1018:35ad ==== 
 * signature: undefined __cdecl16far FUN_1018_35ad(undefined4 param_1, undefined4 * param_2)
 * body: 1018:35ad-1018:3606
 */

void __cdecl16far FUN_1018_35ad(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uStack_10;
  undefined1 *puStack_e;
  
  FUN_1070_288e();
  puStack_e = (undefined1 *)0x1070;
  uStack_10 = 0x35c5;
  FUN_1018_3432(param_1);
  uStack_10 = DAT_1078_0c28;
  DAT_1078_0c28 = (undefined4 *)&uStack_10;
  puStack_e = &stack0xfffe;
  uVar2 = GETCLIPBOARDDATA((undefined2 *)&DAT_1078_1018,2);
  uVar3 = GETCLIPBOARDDATA((undefined2 *)&DAT_1078_13b0,9);
  puVar1 = (undefined2 *)((int)*param_2 + 0x40);
  (*(code *)*puVar1)((undefined2 *)&DAT_1078_13b0,param_2,uVar3,uVar2,2);
  DAT_1078_0c28 = (undefined4 *)param_2;
  FUN_1018_33e9(param_1);
  return;
}


