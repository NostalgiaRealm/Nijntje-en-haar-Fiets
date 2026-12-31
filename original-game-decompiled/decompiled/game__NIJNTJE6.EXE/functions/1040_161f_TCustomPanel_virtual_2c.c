
/* ==== TCustomPanel_virtual_2c @ 1040:161f ==== 
 * signature: undefined4 * __stdcall16far TCustomPanel_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1040:161f-1040:16aa
 */

undefined4 * __stdcall16far
TCustomPanel_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TCustomControl_virtual_2c(param_1,'\0',param_3,param_4);
  *(undefined2 *)((int)puVar1 + 0x26) = 0xeb;
  FUN_1058_17ed(param_1);
  FUN_1058_180f(param_1);
  *(undefined1 *)(puVar1 + 0x3b) = 2;
  FUN_1040_1aab(param_1,2);
  FUN_1040_1ad0(param_1,1);
  *(undefined1 *)((int)puVar1 + 0xe2) = 0;
  FUN_1058_1f82(param_1,-0x10,-1);
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


