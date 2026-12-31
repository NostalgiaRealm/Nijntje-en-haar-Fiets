
/* ==== TButton_virtual_7c @ 1048:23b2 ==== 
 * signature: undefined __stdcall16far TButton_virtual_7c(undefined4 * param_1, char param_2)
 * body: 1048:23b2-1048:241d
 */

void __stdcall16far TButton_virtual_7c(undefined4 *param_1,char param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_1058_6737(param_1);
  if ((char)uVar2 != '\0') {
    FUN_1058_64ed(param_1);
    bVar1 = GETWINDOWLONG(0x1058,0xfff0);
    if ((param_2 != '\0') != (bool)(bVar1 & 0xf)) {
      FUN_1058_64ed(param_1);
      SENDMESSAGE(0x1058,1,0,param_2 != '\0',0x404);
    }
  }
  return;
}


