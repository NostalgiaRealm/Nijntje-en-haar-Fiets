
/* ==== FUN_1030_0fd5 @ 1030:0fd5 ==== 
 * signature: undefined1 __stdcall16near FUN_1030_0fd5(void)
 * body: 1030:0fd5-1030:1020
 */

undefined1 FUN_1030_0fd5(void)

{
  code *pcVar1;
  undefined1 auStack_202 [18];
  char cStack_1f0;
  char cStack_1eb;
  undefined2 uStack_6;
  undefined1 uVar2;
  
  uStack_6 = 0xfe0;
  FUN_1070_288e();
  uVar2 = 0;
  uStack_6 = 0x1078;
  pcVar1 = (code *)swi(0x25);
  (*pcVar1)();
  if (((auStack_202 < (undefined1 *)0xfffe) && (cStack_1eb == -8)) && (cStack_1f0 == '\x01')) {
    uVar2 = 1;
  }
  return uVar2;
}


