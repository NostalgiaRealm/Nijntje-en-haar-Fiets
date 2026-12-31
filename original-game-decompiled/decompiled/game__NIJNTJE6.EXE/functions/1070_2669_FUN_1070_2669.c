
/* ==== FUN_1070_2669 @ 1070:2669 ==== 
 * signature: undefined __cdecl16near FUN_1070_2669(void)
 * body: 1070:2669-1070:26d0
 */

void __cdecl16near FUN_1070_2669(void)

{
  uint in_AX;
  uint uVar1;
  undefined1 uVar2;
  
  if (in_AX != 0) {
    DAT_1078_139c = in_AX;
    if (DAT_1078_0c50 != (code *)0x0 || DAT_1078_0c52 != 0) {
      (*DAT_1078_0c50)();
    }
    do {
      uVar2 = in_AX < DAT_1078_0c66;
      if ((bool)uVar2) {
        FUN_1070_26eb();
        if (!(bool)uVar2) {
          return;
        }
        FUN_1070_26d1();
LAB_1070_26b0:
        if (!(bool)uVar2) {
          return;
        }
      }
      else {
        FUN_1070_26d1();
        if (!(bool)uVar2) {
          return;
        }
        if ((DAT_1078_0c66 != 0) &&
           (uVar2 = DAT_1078_139c < DAT_1078_0c68 - 0xcU, DAT_1078_139c <= DAT_1078_0c68 - 0xcU)) {
          FUN_1070_26eb();
          goto LAB_1070_26b0;
        }
      }
      uVar1 = 0;
      if (DAT_1078_0c54 != (code *)0x0 || DAT_1078_0c56 != 0) {
        uVar1 = (*DAT_1078_0c54)();
      }
      in_AX = DAT_1078_139c;
    } while (1 < uVar1);
  }
  return;
}


