
/* ==== FUN_1040_2eb1 @ 1040:2eb1 ==== 
 * signature: undefined __stdcall16far FUN_1040_2eb1(undefined4 param_1, byte param_2)
 * body: 1040:2eb1-1040:2efb
 */

void __stdcall16far FUN_1040_2eb1(undefined4 param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(byte *)(iVar2 + 0x32) != param_2) {
    if (*(int *)(iVar2 + 0x45) != 0 || *(int *)(iVar2 + 0x47) != 0) {
      iVar1 = FUN_1040_322e(*(undefined4 *)(iVar2 + 0x45),iVar2,iVar3);
      FUN_1040_2b70(*(undefined4 *)(iVar2 + 0x45),param_2,iVar1);
    }
    *(byte *)(iVar2 + 0x32) = param_2;
  }
  return;
}


