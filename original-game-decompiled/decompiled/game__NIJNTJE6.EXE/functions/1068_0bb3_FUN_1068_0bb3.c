
/* ==== FUN_1068_0bb3 @ 1068:0bb3 ==== 
 * signature: char * __stdcall16far FUN_1068_0bb3(undefined4 param_1, char * param_2, undefined2 param_3)
 * body: 1068:0bb3-1068:0bdc
 */

char * __stdcall16far FUN_1068_0bb3(undefined4 param_1,char *param_2,undefined2 param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined2 uVar5;
  bool bVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1 - (int)param_2;
  iVar3 = iVar2 + -1;
  if (iVar2 != 0 && iVar3 != 0) {
    pcVar4 = (char *)((int)param_1 + -1);
    bVar6 = pcVar4 == (char *)0x0;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar1 = pcVar4;
      pcVar4 = pcVar4 + -1;
      bVar6 = *pcVar1 == '\n';
    } while (!bVar6);
    if (bVar6) {
      param_2 = pcVar4 + 2;
      param_3 = uVar5;
    }
  }
  return (char *)CONCAT22(param_3,param_2);
}


