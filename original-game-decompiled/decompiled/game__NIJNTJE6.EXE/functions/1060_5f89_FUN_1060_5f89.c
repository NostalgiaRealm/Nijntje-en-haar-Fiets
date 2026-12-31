
/* ==== FUN_1060_5f89 @ 1060:5f89 ==== 
 * signature: undefined2 __stdcall16far FUN_1060_5f89(undefined4 param_1, int param_2)
 * body: 1060:5f89-1060:5ff3
 */

undefined2 __stdcall16far FUN_1060_5f89(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 local_8;
  undefined2 local_4;
  
  local_4 = 0;
  if (param_2 != -1) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    for (local_8 = (undefined2 *)
                   CONCAT22(*(undefined2 *)(iVar1 + 0x28),
                            (undefined2 *)*(undefined2 *)(iVar1 + 0x26));
        ((undefined2 *)local_8 != (undefined2 *)0x0 || local_8._2_2_ != 0 &&
        (((undefined2 *)local_8)[2] != param_2));
        local_8 = (undefined2 *)CONCAT22(((undefined2 *)local_8)[1],(undefined2 *)*local_8)) {
    }
    if ((undefined2 *)local_8 == (undefined2 *)0x0 && local_8._2_2_ == 0) {
      local_4 = *(undefined2 *)(iVar1 + 0x2a);
    }
    else {
      local_4 = ((undefined2 *)local_8)[3];
    }
  }
  return local_4;
}


