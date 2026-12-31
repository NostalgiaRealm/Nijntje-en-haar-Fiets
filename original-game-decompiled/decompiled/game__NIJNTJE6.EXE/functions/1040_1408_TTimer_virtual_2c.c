
/* ==== TTimer_virtual_2c @ 1040:1408 ==== 
 * signature: undefined4 __stdcall16far TTimer_virtual_2c(undefined4 param_1, char param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1040:1408-1040:1466
 */

undefined4 __stdcall16far
TTimer_virtual_2c(undefined4 param_1,char param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  TComponent_virtual_2c(param_1,'\0',(undefined4 *)CONCAT22(param_4,param_3));
  *(undefined1 *)(iVar2 + 0x1a) = 1;
  *(undefined2 *)(iVar2 + 0x1c) = 1000;
  uVar1 = FUN_1060_155b();
  *(undefined2 *)(iVar2 + 0x1e) = uVar1;
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


