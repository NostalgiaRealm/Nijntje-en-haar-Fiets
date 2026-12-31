
/* ==== FUN_1068_325f @ 1068:325f ==== 
 * signature: undefined4 * __stdcall16far FUN_1068_325f(undefined4 param_1)
 * body: 1068:325f-1068:32c9;1068:32de-1068:32e7
 */

undefined4 * __stdcall16far FUN_1068_325f(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puStack_e;
  undefined1 *puStack_c;
  undefined2 uStack_a;
  undefined4 local_6;
  
  uStack_a = 0x3267;
  FUN_1068_30d5((int)&stack0xfffe);
  if ((undefined4 *)local_6 != (undefined4 *)0x0 || local_6._2_2_ != 0) {
    uStack_a = 0x3255;
    puStack_e = (undefined4 *)DAT_1078_0c28;
    DAT_1078_0c28 = &puStack_e;
    *(byte *)((undefined4 *)local_6 + 6) = *(byte *)((undefined4 *)local_6 + 6) | 1;
    puStack_c = &stack0xfffe;
    FUN_1068_3195((int)&stack0xfffe);
    *(byte *)((undefined4 *)local_6 + 6) = *(byte *)((undefined4 *)local_6 + 6) | 2;
    puVar1 = (undefined2 *)((int)*local_6 + 0x18);
    (*(code *)*puVar1)();
    *(byte *)((undefined4 *)local_6 + 6) = *(byte *)((undefined4 *)local_6 + 6) & 0xfd;
    FUN_1068_0c26((undefined4 *)*(undefined4 *)((int)param_1 + 0x22),(undefined4 *)local_6,
                  local_6._2_2_);
    DAT_1078_0c28 = (undefined4 **)(undefined4 *)local_6;
  }
  return local_6;
}


