
/* ==== TGrouper_virtual_2c @ 1018:3e54 ==== 
 * signature: undefined4 * __stdcall16far TGrouper_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1018:3e54-1018:3ebb
 */

undefined4 * __stdcall16far
TGrouper_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uStack_a;
  
  FUN_1070_288e();
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  TWinControl_virtual_2c(param_1,'\0',param_3,param_4);
  *(uint *)((int)(undefined4 *)param_1 + 0x26) =
       *(uint *)((int)(undefined4 *)param_1 + 0x26) & 0xffbf | 1;
  FUN_1058_17ed(param_1);
  FUN_1058_180f(param_1);
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


