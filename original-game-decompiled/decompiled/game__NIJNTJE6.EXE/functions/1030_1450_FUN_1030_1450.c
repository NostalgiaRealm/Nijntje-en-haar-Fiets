
/* ==== FUN_1030_1450 @ 1030:1450 ==== 
 * signature: uint __stdcall16near FUN_1030_1450(void)
 * body: 1030:1450-1030:147d
 */

uint FUN_1030_1450(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_1070_288e();
  uVar1 = ISBADWRITEPTR(0x1070,0x145b,0);
  uVar2 = uVar1 & 0xff00;
  if (uVar1 == 0) {
    uVar2 = 1;
  }
  return uVar2;
}


