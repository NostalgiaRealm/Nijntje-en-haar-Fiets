
/* ==== FUN_1058_3a17 @ 1058:3a17 ==== 
 * signature: undefined __stdcall16far FUN_1058_3a17(undefined4 param_1, undefined4 * param_2)
 * body: 1058:3a17-1058:3a8f
 */

void __stdcall16far FUN_1058_3a17(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_1070_3c9a(0x5c1,0x1058,param_2);
  if ((char)iVar1 == '\0') {
    uVar2 = FUN_1058_6737(param_1);
    if ((char)uVar2 != '\0') {
      FUN_1058_2269(param_2,'\0',*(char *)((int)(undefined4 *)param_2 + 0x29));
    }
  }
  else {
    FUN_1058_3853((undefined4 *)param_2,param_2._2_2_,'\x01');
    FUN_1058_411a(param_2);
  }
  FUN_1058_38f7(param_1,param_2);
  FUN_1058_37fa(param_1);
  return;
}


