
/* ==== TPopupMenu_virtual_2c @ 1040:3d5d ==== 
 * signature: undefined4 * __stdcall16far TPopupMenu_virtual_2c(undefined4 * param_1, char param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1040:3d5d-1040:3dbc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __stdcall16far
TPopupMenu_virtual_2c(undefined4 *param_1,char param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TMenu_virtual_2c(param_1,'\0',param_3,param_4);
  *(undefined2 *)((int)puVar1 + 0x1e) = *(undefined2 *)((int)DAT_1078_111e + 0x1a);
  *(undefined1 *)((int)puVar1 + 0x25) = 1;
  FUN_1040_3cfc(_DAT_1078_10fc,puVar1,uVar2);
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


