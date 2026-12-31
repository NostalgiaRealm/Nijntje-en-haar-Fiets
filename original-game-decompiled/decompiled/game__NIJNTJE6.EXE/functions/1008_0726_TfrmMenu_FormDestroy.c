
/* ==== TfrmMenu_FormDestroy @ 1008:0726 ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormDestroy(undefined4 param_1)
 * body: 1008:0726-1008:07af
 */

void __stdcall16far TfrmMenu_FormDestroy(undefined4 param_1)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = FUN_1060_5f89(DAT_1078_1122,1);
  DESTROYCURSOR(0x1060,uVar1);
  uVar1 = FUN_1060_5f89(DAT_1078_1122,2);
  DESTROYCURSOR(0x1060,uVar1);
  uVar1 = FUN_1060_5f89(DAT_1078_1122,3);
  DESTROYCURSOR(0x1060,uVar1);
  uVar1 = FUN_1060_5f89(DAT_1078_1122,4);
  DESTROYCURSOR(0x1060,uVar1);
  uVar1 = FUN_1060_5f89(DAT_1078_1122,5);
  DESTROYCURSOR(0x1060,uVar1);
  DELETEOBJECT((undefined2 *)&DAT_1078_13b0,*(undefined2 *)((int)param_1 + 0x1b0));
  FUN_1008_07c8();
  return;
}


