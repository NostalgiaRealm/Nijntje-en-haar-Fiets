
/* ==== FUN_1060_454a @ 1060:454a ==== 
 * signature: undefined __stdcall16far FUN_1060_454a(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1060:454a-1060:45af
 */

void __stdcall16far FUN_1060_454a(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  undefined4 uVar4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(char *)(iVar1 + 0xf1) != '\0') &&
     (*(int *)(iVar1 + 0xe4) != 0 || *(int *)(iVar1 + 0xe6) != 0)) {
    FUN_1058_2535((undefined4 *)*(undefined4 *)(iVar1 + 0xe4));
  }
  if (*(char *)(iVar1 + 0xf2) == '\x02') {
    lVar3 = FUN_1060_336d(param_1);
    if (lVar3 != 0) {
      uVar4 = FUN_1060_336d(param_1);
      FUN_1060_454a(uVar4,param_2,param_3);
    }
  }
  return;
}


