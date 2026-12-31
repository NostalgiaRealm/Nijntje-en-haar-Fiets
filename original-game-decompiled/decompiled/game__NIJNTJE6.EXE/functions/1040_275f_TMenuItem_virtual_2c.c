
/* ==== TMenuItem_virtual_2c @ 1040:275f ==== 
 * signature: undefined4 __stdcall16far TMenuItem_virtual_2c(undefined4 param_1, char param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1040:275f-1040:27d1
 */

undefined4 __stdcall16far
TMenuItem_virtual_2c(undefined4 param_1,char param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  byte *pbVar5;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TComponent_virtual_2c(param_1,'\0',(undefined4 *)CONCAT22(param_4,param_3));
  pbVar5 = FUN_1070_04fb((byte *)0x1068275e);
  *(undefined2 *)(iVar3 + 0x1b) = (byte *)pbVar5;
  *(undefined2 *)(iVar3 + 0x1d) = (int)((ulong)pbVar5 >> 0x10);
  *(undefined1 *)(iVar3 + 0x31) = 1;
  *(undefined1 *)(iVar3 + 0x20) = 1;
  uVar1 = DAT_1078_0b20;
  *(undefined2 *)(iVar3 + 0x27) = DAT_1078_0b1e;
  *(undefined2 *)(iVar3 + 0x29) = uVar1;
  iVar2 = FUN_1040_258e();
  *(int *)(iVar3 + 0x43) = iVar2;
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


