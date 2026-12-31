
/* ==== FUN_1060_15da @ 1060:15da ==== 
 * signature: undefined __stdcall16far FUN_1060_15da(undefined2 param_1)
 * body: 1060:15da-1060:1604
 */

void __stdcall16far FUN_1060_15da(undefined2 param_1)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = param_1;
  uVar1 = GETWINDOWLONG(unaff_CS,0xfffc);
  DESTROYWINDOW((undefined2 *)&DAT_1078_13b0,param_1,uVar2);
  FUN_1060_1513((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  return;
}


