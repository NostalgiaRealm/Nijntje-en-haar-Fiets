
/* ==== FUN_1058_134e @ 1058:134e ==== 
 * signature: undefined __stdcall16far FUN_1058_134e(undefined4 param_1)
 * body: 1058:134e-1058:1391
 */

void __stdcall16far FUN_1058_134e(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x2f) != 0) {
    FUN_1050_21f7(param_1,0);
    FUN_1068_0fed(DAT_1078_111a,iVar1,iVar2);
    RELEASEDC(0x1068,*(undefined2 *)(iVar1 + 0x2f));
    *(undefined2 *)(iVar1 + 0x2f) = 0;
  }
  return;
}


