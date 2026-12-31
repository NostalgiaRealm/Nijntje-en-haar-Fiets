
/* ==== FUN_1070_0575 @ 1070:0575 ==== 
 * signature: undefined __stdcall16far FUN_1070_0575(byte * param_1, undefined2 * param_2)
 * body: 1070:0575-1070:05ab
 */

void __stdcall16far FUN_1070_0575(byte *param_1,undefined2 *param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  byte *pbVar4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar1 = (char *)*param_2;
  uVar2 = ((undefined2 *)param_2)[1];
  pbVar4 = FUN_1070_04fb(param_1);
  *param_2 = (byte *)pbVar4;
  ((undefined2 *)param_2)[1] = (int)((ulong)pbVar4 >> 0x10);
  FUN_1070_0548((char *)CONCAT22(uVar2,pcVar1));
  return;
}


