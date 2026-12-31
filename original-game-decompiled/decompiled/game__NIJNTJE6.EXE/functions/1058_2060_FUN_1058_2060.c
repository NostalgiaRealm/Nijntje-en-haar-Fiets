
/* ==== FUN_1058_2060 @ 1058:2060 ==== 
 * signature: undefined __stdcall16far FUN_1058_2060(undefined4 * param_1, char param_2)
 * body: 1058:2060-1058:2091
 */

void __stdcall16far FUN_1058_2060(undefined4 *param_1,char param_2)

{
  char cVar1;
  
  cVar1 = FUN_1058_203d((int)(undefined4 *)param_1,(int)((ulong)param_1 >> 0x10));
  if (cVar1 != param_2) {
    if (param_2 == '\0') {
      FUN_1058_0dc4((undefined4 *)0x0);
    }
    else {
      FUN_1058_0dc4(param_1);
    }
  }
  return;
}


