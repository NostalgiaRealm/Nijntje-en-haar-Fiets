
/* ==== FUN_1068_4051 @ 1068:4051 ==== 
 * signature: undefined __stdcall16far FUN_1068_4051(undefined4 param_1, char param_2)
 * body: 1068:4051-1068:40ce
 */

void __stdcall16far FUN_1068_4051(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 uVar2;
  undefined1 local_102 [256];
  
  uVar2 = (undefined1)((uint)unaff_SS >> 8);
  if (param_2 != '\0') {
    FUN_1068_3e0d(param_1,(byte *)CONCAT13(uVar2,CONCAT12((char)unaff_SS,local_102)));
  }
  FUN_1068_3e0d(param_1,(byte *)CONCAT13(uVar2,CONCAT12((char)unaff_SS,local_102)));
  while( true ) {
    iVar1 = FUN_1068_2d5c(param_1);
    if ((char)iVar1 != '\0') break;
    FUN_1068_402c(param_1);
  }
  FUN_1068_3550(param_1);
  while( true ) {
    iVar1 = FUN_1068_2d5c(param_1);
    if ((char)iVar1 != '\0') break;
    FUN_1068_4051(param_1,'\x01');
  }
  FUN_1068_3550(param_1);
  return;
}


