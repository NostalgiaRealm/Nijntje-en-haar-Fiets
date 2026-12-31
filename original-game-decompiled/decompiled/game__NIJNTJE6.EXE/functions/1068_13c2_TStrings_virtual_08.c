
/* ==== TStrings_virtual_08 @ 1068:13c2 ==== 
 * signature: undefined __stdcall16far TStrings_virtual_08(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1068:13c2-1068:141d;1068:142b-1068:143e
 */

void __stdcall16far TStrings_virtual_08(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_1070_3c9a(0x2f9,0x1068,(undefined4 *)CONCAT22(param_3,param_2));
  if ((char)iVar2 != '\0') {
    FUN_1068_143f(param_1);
    DAT_1078_0c28 = (undefined4 *)&stack0xfff6;
    puVar1 = (undefined2 *)((int)*param_1 + 0x30);
    (*(code *)*puVar1)(0x1068,param_1);
    puVar1 = (undefined2 *)((int)*param_1 + 0x2c);
    puVar3 = param_1;
    (*(code *)*puVar1)(0x1068,param_1,param_2,param_3);
    DAT_1078_0c28 = (undefined4 *)puVar3;
    FUN_1068_14af(param_1);
    return;
  }
  TPersistent_virtual_08(param_1,(undefined4 *)CONCAT22(param_3,param_2));
  return;
}


