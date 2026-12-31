
/* ==== FUN_1070_0889 @ 1070:0889 ==== 
 * signature: int __stdcall16far FUN_1070_0889(byte * param_1, undefined2 param_2)
 * body: 1070:0889-1070:08af
 */

int __stdcall16far FUN_1070_0889(byte *param_1,undefined2 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined2 unaff_SS;
  bool bVar3;
  byte local_52 [80];
  
  FUN_1070_083b((byte *)CONCAT22(param_2,param_1),local_52,unaff_SS);
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (bVar3) {
    iVar2 = -iVar2;
  }
  return iVar2;
}


