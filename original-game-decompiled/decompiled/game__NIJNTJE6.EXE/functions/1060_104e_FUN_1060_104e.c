
/* ==== FUN_1060_104e @ 1060:104e ==== 
 * signature: undefined2 __stdcall16far FUN_1060_104e(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1060:104e-1060:10ce
 */

undefined2 __stdcall16far FUN_1060_104e(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  
  if ((((param_3 != *(int *)&DAT_1078_094c) &&
       (param_3 != *(int *)((int)*(undefined4 *)&DAT_1078_111e + 0x1a))) &&
      (iVar1 = ISWINDOWVISIBLE(), iVar1 != 0)) &&
     (iVar1 = ISWINDOWENABLED((undefined2 *)&DAT_1078_13b0,param_3), iVar1 != 0)) {
    uVar2 = GETWINDOWLONG((undefined2 *)&DAT_1078_13b0,0xffec);
    if ((uVar2 & 8) == 0) {
      if (*(int *)&DAT_1078_094e == 0) {
        *(int *)&DAT_1078_094e = param_3;
      }
    }
    else if (*(int *)&DAT_1078_0950 == 0) {
      *(int *)&DAT_1078_0950 = param_3;
    }
  }
  return 1;
}


