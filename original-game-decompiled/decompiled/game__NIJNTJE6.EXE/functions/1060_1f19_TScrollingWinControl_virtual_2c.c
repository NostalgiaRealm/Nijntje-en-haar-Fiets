
/* ==== TScrollingWinControl_virtual_2c @ 1060:1f19 ==== 
 * signature: undefined4 __stdcall16far TScrollingWinControl_virtual_2c(undefined4 param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1060:1f19-1060:1fa3
 */

undefined4 __stdcall16far
TScrollingWinControl_virtual_2c
          (undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TWinControl_virtual_2c(param_1,'\0',param_3,param_4);
  uVar3 = FUN_1060_17f2(&UNK_1060_003a,'\x01',0,iVar1,uVar2);
  *(undefined2 *)(iVar1 + 0xd8) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0xda) = (int)((ulong)uVar3 >> 0x10);
  uVar3 = FUN_1060_17f2(&UNK_1060_003a,'\x01',1,iVar1,uVar2);
  *(undefined2 *)(iVar1 + 0xdc) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0xde) = (int)((ulong)uVar3 >> 0x10);
  *(undefined1 *)(iVar1 + 0xe0) = 1;
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


