
/* ==== FUN_1028_2cc7 @ 1028:2cc7 ==== 
 * signature: undefined __stdcall16far FUN_1028_2cc7(undefined4 param_1)
 * body: 1028:2cc7-1028:2d07
 */

void __stdcall16far FUN_1028_2cc7(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined2 uStack_6;
  
  uStack_6 = 0x2cd2;
  FUN_1070_288e();
  FUN_1028_1993(param_1);
  MCISENDCOMMAND((undefined2 *)&DAT_1078_1028,local_a,unaff_SS,0x102,0,0x807);
  return;
}


