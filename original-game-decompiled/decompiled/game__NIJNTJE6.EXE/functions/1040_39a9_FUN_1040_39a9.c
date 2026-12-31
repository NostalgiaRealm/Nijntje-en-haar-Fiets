
/* ==== FUN_1040_39a9 @ 1040:39a9 ==== 
 * signature: undefined __stdcall16far FUN_1040_39a9(undefined4 param_1, char param_2)
 * body: 1040:39a9-1040:39db
 */

void __stdcall16far FUN_1040_39a9(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(char *)(iVar1 + 0x2a) != param_2) &&
     (*(char *)(iVar1 + 0x2a) = param_2, *(int *)(iVar1 + 0x1e) != 0)) {
    SENDMESSAGE(unaff_CS,0,0,0,0xf15);
  }
  return;
}


