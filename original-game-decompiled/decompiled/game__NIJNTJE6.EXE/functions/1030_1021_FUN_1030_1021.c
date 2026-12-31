
/* ==== FUN_1030_1021 @ 1030:1021 ==== 
 * signature: char __stdcall16near FUN_1030_1021(undefined2 param_1)
 * body: 1030:1021-1030:1080
 */

char FUN_1030_1021(undefined2 param_1)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  
  FUN_1070_288e();
  cVar1 = GETDRIVETYPE(0x1070,param_1);
  if ((cVar1 == '\x03') || (cVar1 == '\x04')) {
    uVar3 = FUN_1030_0fb2();
    if ((char)uVar3 == '\0') {
      if (cVar1 == '\x03') {
        uVar4 = GETWINFLAGS((undefined2 *)&DAT_1078_13b0);
        if ((uVar4 & 0x4000) == 0) {
          cVar2 = FUN_1030_0fd5();
          if (cVar2 != '\0') {
            cVar1 = '\x06';
          }
        }
      }
    }
    else {
      cVar1 = '\x05';
    }
  }
  return cVar1;
}


