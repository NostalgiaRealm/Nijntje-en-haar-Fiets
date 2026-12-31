
/* ==== FUN_1030_0fb2 @ 1030:0fb2 ==== 
 * signature: undefined2 __stdcall16near FUN_1030_0fb2(void)
 * body: 1030:0fb2-1030:0fd4
 */

undefined2 FUN_1030_0fb2(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  
  FUN_1070_288e();
  iVar3 = 0;
  pcVar1 = (code *)swi(0x2f);
  uVar2 = (*pcVar1)();
  if (iVar3 != 0) {
    pcVar1 = (code *)swi(0x2f);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}


