
/* ==== FUN_1058_2510 @ 1058:2510 ==== 
 * signature: undefined2 __stdcall16far FUN_1058_2510(int param_1, int param_2)
 * body: 1058:2510-1058:2534
 */

undefined2 __stdcall16far FUN_1058_2510(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if ((DAT_1078_1108 == param_2) && (DAT_1078_1106 == param_1)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return CONCAT11((char)((uint)DAT_1078_1106 >> 8),uVar1);
}


