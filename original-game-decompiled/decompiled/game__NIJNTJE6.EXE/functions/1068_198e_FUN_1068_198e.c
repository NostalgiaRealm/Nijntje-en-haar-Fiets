
/* ==== FUN_1068_198e @ 1068:198e ==== 
 * signature: undefined __stdcall16far FUN_1068_198e(undefined4 * param_1, undefined4 param_2)
 * body: 1068:198e-1068:19e1
 */

void __stdcall16far FUN_1068_198e(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  byte local_102 [256];
  
  FUN_1068_353d(param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  (*(code *)*puVar1)();
  while( true ) {
    iVar2 = FUN_1068_2d5c(param_2);
    if ((char)iVar2 != '\0') break;
    FUN_1068_3e46(param_2,(byte *)CONCAT22(unaff_SS,local_102));
    puVar1 = (undefined2 *)((int)*param_1 + 0x24);
    (*(code *)*puVar1)(0x1068,(undefined4 *)param_1);
  }
  FUN_1068_3550(param_2);
  return;
}


