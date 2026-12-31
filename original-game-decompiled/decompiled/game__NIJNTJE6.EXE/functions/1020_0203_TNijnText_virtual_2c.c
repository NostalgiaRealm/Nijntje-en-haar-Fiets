
/* ==== TNijnText_virtual_2c @ 1020:0203 ==== 
 * signature: undefined4 __stdcall16far TNijnText_virtual_2c(undefined4 param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1020:0203-1020:029c
 */

undefined4 __stdcall16far
TNijnText_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  FUN_1070_288e();
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TGraphicControl_virtual_2c(param_1,'\0',param_3,param_4);
  *(uint *)(iVar1 + 0x26) = *(uint *)(iVar1 + 0x26) | 0x40;
  uVar3 = FUN_1068_1c5e(&UNK_1068_0398,'\x01');
  *(undefined2 *)(iVar1 + 0x8e) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x90) = (int)((ulong)uVar3 >> 0x10);
  *(undefined1 *)(iVar1 + 0xbd5) = 1;
  *(undefined1 *)(iVar1 + 0xbd6) = 1;
  *(undefined1 *)(iVar1 + 0xbdd) = 0;
  *(undefined2 *)(iVar1 + 0xddd) = 0;
  *(undefined1 *)(iVar1 + 0xcdd) = 0;
  *(undefined2 *)(iVar1 + 0xbd2) = 0;
  *(undefined2 *)(iVar1 + 0xbdb) = 0;
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


