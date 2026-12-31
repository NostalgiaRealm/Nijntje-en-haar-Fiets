
/* ==== FUN_1060_10d5 @ 1060:10d5 ==== 
 * signature: undefined __stdcall16near FUN_1060_10d5(undefined2 param_1)
 * body: 1060:10d5-1060:112e
 */

void FUN_1060_10d5(undefined2 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uStack_12;
  
  DAT_1078_094c = param_1;
  DAT_1078_094e = 0;
  DAT_1078_0950 = 0;
  uStack_12 = 0x10fa;
  uVar2 = MAKEPROCINSTANCE();
  uStack_12 = DAT_1078_0c28;
  DAT_1078_0c28 = &uStack_12;
  uVar1 = GETCURRENTTASK((undefined2 *)&DAT_1078_13b0);
  ENUMTASKWINDOWS((undefined2 *)&DAT_1078_13b0,0,0,uVar2);
  DAT_1078_0c28 = (undefined2 *)uVar1;
  uStack_12 = 0x113b;
  FREEPROCINSTANCE((undefined2 *)&DAT_1078_13b0,(int)uVar2);
  return;
}


