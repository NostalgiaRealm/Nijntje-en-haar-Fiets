
/* ==== FUN_1050_43f7 @ 1050:43f7 ==== 
 * signature: undefined4 __stdcall16far FUN_1050_43f7(undefined4 param_1)
 * body: 1050:43f7-1050:4427
 */

undefined4 __stdcall16far FUN_1050_43f7(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1050_4378(param_1,&UNK_1050_083f);
  return CONCAT22(*(undefined2 *)((int)param_1 + 6),*(undefined2 *)((int)param_1 + 4));
}


