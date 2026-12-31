
/* ==== TForm_dyn_ffff @ 1060:2c0d ==== 
 * signature: undefined __stdcall16far TForm_dyn_ffff(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1060:2c0d-1060:2cb2
 */

void __stdcall16far TForm_dyn_ffff(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1060_2466(param_1,param_2,param_3);
  FUN_1058_5f46(param_1,param_2,param_3);
  iVar1 = FUN_1060_2d16(param_1);
  if ((char)iVar1 != '\0') {
    FUN_1058_1947(param_1);
    FUN_1058_18fc(param_1);
    uVar2 = MULDIV(0x1058,param_2,param_3);
    FUN_1060_2f77(param_1,uVar2);
    uVar2 = MULDIV(0x1060,param_2,param_3);
    FUN_1060_2f9f(param_1,uVar2);
  }
  FUN_1050_11c6(((undefined4 *)param_1)[0xd]);
  MULDIV(0x1050,param_2,param_3);
  FUN_1050_11f6(((undefined4 *)param_1)[0xd]);
  return;
}


