
/* ==== TStrings_virtual_54 @ 1068:1aeb ==== 
 * signature: undefined __stdcall16near TStrings_virtual_54(undefined2 param_1, undefined4 * param_2, byte * param_3, undefined2 param_4)
 * body: 1068:1aeb-1068:1b64
 */

void TStrings_virtual_54(undefined2 param_1,undefined4 *param_2,byte *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  undefined2 uStack_10e;
  undefined1 local_106 [256];
  undefined4 local_6;
  
  uStack_10e = 0x1af9;
  FUN_1068_143f(param_2);
  uStack_10e = DAT_1078_0c28;
  puVar1 = (undefined2 *)((int)*param_2 + 0x30);
  DAT_1078_0c28 = (undefined4 *)&uStack_10e;
  puVar2 = param_2;
  (*(code *)*puVar1)();
  local_6 = (byte *)CONCAT22(param_4,param_3);
  while( true ) {
    if ((*local_6 == 0) || (*local_6 == 0x1a)) break;
    local_6 = FUN_1068_125c(0xff,(undefined1 *)CONCAT22(unaff_SS,local_106),local_6);
    puVar1 = (undefined2 *)((int)*param_2 + 0x24);
    (*(code *)*puVar1)(0x1068,param_2,local_106);
  }
  DAT_1078_0c28 = (undefined4 *)puVar2;
  uStack_10e = 0x1b70;
  FUN_1068_14af(param_2);
  return;
}


