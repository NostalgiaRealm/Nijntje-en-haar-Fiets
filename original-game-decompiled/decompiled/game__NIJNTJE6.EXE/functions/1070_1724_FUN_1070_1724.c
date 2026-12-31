
/* ==== FUN_1070_1724 @ 1070:1724 ==== 
 * signature: undefined2 __cdecl16far FUN_1070_1724(undefined2 param_1, uint param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1070:1724-1070:17c5
 */

undefined2 __cdecl16far
FUN_1070_1724(undefined2 param_1,uint param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  char cVar1;
  undefined2 in_AX;
  int iVar2;
  undefined2 uVar3;
  undefined2 in_CX;
  undefined2 in_DX;
  
  if ((param_2 & 0x8000) == 0) {
    iVar2 = GETCURRENTTASK();
    if ((iVar2 != 0) && (iVar2 == *(int *)&DAT_1078_0bc6)) {
      if (0xe < param_2) {
        return in_CX;
      }
      if (*(char *)0xb1a == '\0') {
        if (param_2 == 1) {
          return in_CX;
        }
        if (param_2 == 3) {
          return in_CX;
        }
      }
      iVar2 = CONCAT11((char)(param_2 >> 8),*(undefined1 *)(ulong)((param_2 & 0xff) + 0x1714));
      if (iVar2 != 0) {
        if (*(int *)0xb16 == 0 && *(int *)0xb18 == 0) {
          if (*(int *)0xbcc == 0) {
            *(int *)0xbcc = *(int *)0xbcc + 1;
            LOCK();
            UNLOCK();
            *(int *)0xbcc = *(int *)0xbcc + -1;
            uVar3 = FUN_1070_1569(param_3,param_4 + 1,param_5,iVar2);
            return uVar3;
          }
        }
        else {
          cVar1 = (*(code *)*(undefined2 *)0xb16)(0x1070,param_4,param_5,param_2);
          if (cVar1 != '\0') {
            if (cVar1 == '\x01') {
              return in_DX;
            }
            return in_CX;
          }
        }
        TERMINATEAPP(0x1070,1);
        return in_DX;
      }
    }
    *(int *)0xbcc = *(int *)0xbcc + -1;
  }
  return in_CX;
}


