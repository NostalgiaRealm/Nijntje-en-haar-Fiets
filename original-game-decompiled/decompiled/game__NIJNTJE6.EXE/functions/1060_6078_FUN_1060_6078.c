
/* ==== FUN_1060_6078 @ 1060:6078 ==== 
 * signature: undefined __stdcall16far FUN_1060_6078(undefined4 param_1, int param_2, int param_3)
 * body: 1060:6078-1060:60d4
 */

void __stdcall16far FUN_1060_6078(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_3 == 0) {
    if (param_2 == 0) {
      uVar1 = LOADCURSOR(unaff_CS,0x7f00,0);
      *(undefined2 *)((int)param_1 + 0x2a) = uVar1;
    }
    else {
      *(int *)((int)param_1 + 0x2a) = param_2;
    }
  }
  else if ((param_3 != -1) && (FUN_1060_5e93(param_1,param_3), param_2 != 0)) {
    FUN_1060_5f3a(param_1,param_2,param_3);
  }
  return;
}


