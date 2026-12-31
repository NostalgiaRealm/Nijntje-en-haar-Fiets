
/* ==== TControl_virtual_14 @ 1058:1660 ==== 
 * signature: undefined __stdcall16far TControl_virtual_14(undefined4 param_1, char param_2, int param_3, int param_4)
 * body: 1058:1660-1058:169f
 */

void __stdcall16far TControl_virtual_14(undefined4 param_1,char param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TComponent_virtual_14(param_1,param_2,param_3,param_4);
  if (((param_4 == *(int *)(iVar1 + 0x42)) && (param_3 == *(int *)(iVar1 + 0x40))) &&
     (param_2 == '\x01')) {
    *(undefined2 *)(iVar1 + 0x40) = 0;
    *(undefined2 *)(iVar1 + 0x42) = 0;
  }
  return;
}


