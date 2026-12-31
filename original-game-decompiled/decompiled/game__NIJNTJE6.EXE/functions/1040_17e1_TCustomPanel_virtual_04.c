
/* ==== TCustomPanel_virtual_04 @ 1040:17e1 ==== 
 * signature: undefined __stdcall16far TCustomPanel_virtual_04(undefined4 param_1, undefined4 * param_2)
 * body: 1040:17e1-1040:1833
 */

void __stdcall16far TCustomPanel_virtual_04(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x1070;
  iVar1 = FUN_1070_3c9a(0x55c,0x1068,param_2);
  if ((char)iVar1 != '\0') {
    uVar2 = 0x1058;
    TControl_virtual_04((int)param_1,(int)((ulong)param_1 >> 0x10),param_2);
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)
            (uVar2,param_2,0,0,0,0,0,0x1834,0x1040,param_1,0x17d7,uVar2);
  return;
}


