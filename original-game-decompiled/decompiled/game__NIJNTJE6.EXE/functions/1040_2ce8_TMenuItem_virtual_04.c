
/* ==== TMenuItem_virtual_04 @ 1040:2ce8 ==== 
 * signature: undefined __stdcall16far TMenuItem_virtual_04(undefined4 param_1, undefined4 * param_2)
 * body: 1040:2ce8-1040:2d36
 */

void __stdcall16far TMenuItem_virtual_04(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  TComponent_virtual_04((int)param_1,uVar2,param_2);
  uVar1 = 0x1000;
  if (*(int *)((int)param_1 + 0x2f) != 0) {
    uVar1 = 0x1001;
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)
            (0x1068,param_2,uVar1,0x2c0f,0x1040,param_1,0x2ac9,0x1040,param_1,0x2cdb,0x1068);
  return;
}


