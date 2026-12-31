
/* ==== FUN_1060_1a9b @ 1060:1a9b ==== 
 * signature: int __stdcall16near FUN_1060_1a9b(int param_1, undefined2 param_2, int param_3)
 * body: 1060:1a9b-1060:1b18
 */

int FUN_1060_1a9b(int param_1,undefined2 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  int local_4;
  
  local_4 = 0;
  if (*(char *)(param_1 + 0xc) == '\0') {
    if ((*(char *)(param_1 + 10) == '\0') || (bVar1 = FUN_1060_1a4c(param_1,param_3), bVar1)) {
      if ((*(char *)(param_1 + 10) == '\0') && (bVar1 = FUN_1060_1a4c(param_1,param_3), bVar1)) {
        iVar2 = GETSYSTEMMETRICS();
        local_4 = iVar2 - *(int *)(param_1 + -4);
        if (SBORROW2(iVar2,*(int *)(param_1 + -4))) {
          local_4 = FUN_1070_2888(0x13b0);
        }
      }
    }
    else {
      puVar4 = (undefined2 *)&DAT_1078_13b0;
      iVar2 = GETSYSTEMMETRICS();
      iVar3 = iVar2 - *(int *)(param_1 + -4);
      if (SBORROW2(iVar2,*(int *)(param_1 + -4))) {
        puVar4 = (undefined2 *)0x1070;
        iVar3 = FUN_1070_2888(0x13b0);
      }
      local_4 = -iVar3;
      if (SBORROW2(0,iVar3)) {
        local_4 = FUN_1070_2888((int)puVar4);
      }
    }
  }
  return local_4;
}


