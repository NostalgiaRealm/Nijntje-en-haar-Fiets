
/* ==== FUN_1068_1c5e @ 1068:1c5e ==== 
 * signature: undefined4 __stdcall16far FUN_1068_1c5e(undefined4 param_1, char param_2)
 * body: 1068:1c5e-1068:1ca0
 */

undefined4 __stdcall16far FUN_1068_1c5e(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar2 = FUN_1070_3995(0x272,0x1068,'\x01');
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 6) = (int)uVar2;
  *(undefined2 *)((int)param_1 + 8) = (int)((ulong)uVar2 >> 0x10);
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


