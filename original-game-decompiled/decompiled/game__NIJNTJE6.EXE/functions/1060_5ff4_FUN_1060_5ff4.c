
/* ==== FUN_1060_5ff4 @ 1060:5ff4 ==== 
 * signature: undefined __stdcall16far FUN_1060_5ff4(undefined4 param_1, int param_2)
 * body: 1060:5ff4-1060:6077
 */

void __stdcall16far FUN_1060_5ff4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(int *)((int)param_1 + 0x20)) {
    *(int *)((int)param_1 + 0x20) = param_2;
    if (param_2 == 0) {
      GETCURSORPOS();
      iVar1 = WINDOWFROMPOINT();
      if (iVar1 != 0) {
        uVar2 = SENDMESSAGE((undefined2 *)&DAT_1078_13b0,local_6,local_4,0,0x84);
        SENDMESSAGE((undefined2 *)&DAT_1078_13b0,uVar2,0x200,iVar1,0x20);
        return;
      }
    }
    FUN_1060_5f89(param_1,param_2);
    SETCURSOR();
  }
  return;
}


