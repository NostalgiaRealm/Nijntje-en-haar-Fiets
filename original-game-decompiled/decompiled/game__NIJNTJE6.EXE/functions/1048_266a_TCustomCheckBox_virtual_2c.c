
/* ==== TCustomCheckBox_virtual_2c @ 1048:266a ==== 
 * signature: undefined4 * __stdcall16far TCustomCheckBox_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1048:266a-1048:26dd
 */

undefined4 * __stdcall16far
TCustomCheckBox_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TWinControl_virtual_2c(param_1,'\0',param_3,param_4);
  FUN_1058_17ed(param_1);
  FUN_1058_180f(param_1);
  FUN_1058_66c5(param_1,'\x01');
  *(undefined2 *)((int)puVar1 + 0x26) = 0xa0;
  *(undefined1 *)((int)puVar1 + 0xda) = 1;
  *(undefined1 *)(puVar1 + 0x37) = 0;
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


