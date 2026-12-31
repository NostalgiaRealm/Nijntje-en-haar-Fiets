
/* ==== FUN_1050_2549 @ 1050:2549 ==== 
 * signature: undefined4 __stdcall16far FUN_1050_2549(int param_1, int param_2)
 * body: 1050:2549-1050:2594
 */

undefined4 __stdcall16far FUN_1050_2549(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  
  if ((param_2 < 0) || ((param_2 < 1 && (param_1 != -1)))) {
    uVar2 = FUN_1070_25cc();
  }
  else {
    uVar3 = DAT_1078_0c6a;
    uVar1 = GLOBALALLOC(unaff_CS,param_1,param_2);
    uVar2 = GLOBALLOCK((undefined2 *)&DAT_1078_13b0,uVar1,uVar3);
  }
  return uVar2;
}


