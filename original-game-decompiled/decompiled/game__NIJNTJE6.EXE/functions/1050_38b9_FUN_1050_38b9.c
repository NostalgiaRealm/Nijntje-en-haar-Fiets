
/* ==== FUN_1050_38b9 @ 1050:38b9 ==== 
 * signature: undefined __cdecl16far FUN_1050_38b9(undefined4 param_1, undefined2 * param_2, int param_3, undefined2 param_4)
 * body: 1050:38b9-1050:3944
 */

void __cdecl16far
FUN_1050_38b9(undefined4 param_1,undefined2 *param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int in_stack_00000002;
  undefined2 uVar2;
  undefined2 *puStack_16;
  undefined1 *puStack_14;
  int local_6;
  
  puStack_14 = (undefined1 *)0x38cb;
  FUN_1050_373c(in_stack_00000002,param_2);
  local_6 = 0;
  GETFOCUS();
  uVar1 = GETDC();
  puStack_16 = DAT_1078_0c28;
  DAT_1078_0c28 = &puStack_16;
  puStack_14 = &stack0xfffe;
  if (param_3 != 0) {
    DAT_1078_0c28 = &puStack_16;
    uVar2 = uVar1;
    puStack_14 = &stack0xfffe;
    local_6 = SELECTPALETTE((undefined2 *)&DAT_1078_13b0,0,param_3);
    REALIZEPALETTE((undefined2 *)&DAT_1078_13b0,uVar1,uVar2);
  }
  uVar2 = uVar1;
  GETDIBITS((undefined2 *)&DAT_1078_13b0,0,param_2,param_1,((undefined2 *)param_2)[4],0,param_4);
  DAT_1078_0c28 = (undefined2 **)uVar2;
  puStack_16 = (undefined2 *)&DAT_1078_13b0;
  if (local_6 != 0) {
    SELECTPALETTE((undefined2 *)&DAT_1078_13b0,0,local_6);
  }
  RELEASEDC((undefined2 *)&DAT_1078_13b0,uVar1);
  return;
}


