
/* ==== FUN_1070_2a84 @ 1070:2a84 ==== 
 * signature: undefined __stdcall16far FUN_1070_2a84(uint * param_1)
 * body: 1070:2a84-1070:2aa8
 */

void __stdcall16far FUN_1070_2a84(uint *param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined1 in_ZF;
  
  FUN_1070_2aa9();
  if ((bool)in_ZF) {
    bVar3 = *param_1 < 4;
    if (4 < *param_1) {
      pcVar1 = (code *)swi(0x21);
      uVar2 = (*pcVar1)();
      if (bVar3) {
        DAT_1078_0c48 = uVar2;
      }
    }
    ((uint *)param_1)[1] = 0xd7b0;
  }
  return;
}


