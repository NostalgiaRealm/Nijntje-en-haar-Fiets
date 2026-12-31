
/* ==== FUN_1068_242b @ 1068:242b ==== 
 * signature: undefined __cdecl16far FUN_1068_242b(undefined2 param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1068:242b-1068:247d
 */

void __cdecl16far
FUN_1068_242b(undefined2 param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_1068_2a51(&UNK_1068_055c,'\x01',0x1000,param_1,param_2);
  DAT_1078_0c28 = (undefined4 *)&stack0xffee;
  puVar2 = puVar1;
  FUN_1068_3b36(puVar1,param_3,param_4);
  DAT_1078_0c28 = (undefined4 *)puVar2;
  FUN_1070_39c4(puVar1);
  return;
}


