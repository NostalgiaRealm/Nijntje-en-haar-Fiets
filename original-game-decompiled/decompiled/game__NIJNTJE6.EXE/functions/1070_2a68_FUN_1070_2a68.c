
/* ==== FUN_1070_2a68 @ 1070:2a68 ==== 
 * signature: undefined __stdcall16far FUN_1070_2a68(void)
 * body: 1070:2a68-1070:2a83
 */

void __stdcall16far FUN_1070_2a68(void)

{
  code *pcVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined1 in_ZF;
  
  FUN_1070_2aa9();
  if ((bool)in_ZF) {
    bVar3 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
    if (bVar3) {
      DAT_1078_0c48 = uVar2;
    }
  }
  return;
}


