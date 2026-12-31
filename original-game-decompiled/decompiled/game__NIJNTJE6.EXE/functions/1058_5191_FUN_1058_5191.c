
/* ==== FUN_1058_5191 @ 1058:5191 ==== 
 * signature: undefined1 __stdcall16far FUN_1058_5191(undefined4 param_1, undefined4 param_2)
 * body: 1058:5191-1058:5298
 */

undefined1 __stdcall16far FUN_1058_5191(long param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  long lVar7;
  int local_8;
  undefined2 uStack_6;
  undefined1 local_3;
  
  local_3 = 1;
  lVar7 = FUN_1060_171f(param_1);
  iVar4 = (int)((ulong)lVar7 >> 0x10);
  iVar5 = (int)param_2;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  if (((((int)lVar7 == 0 && iVar4 == 0) || (param_1 == lVar7)) ||
      (*(char *)((int)lVar7 + 0xf0) == '\0')) ||
     (cVar1 = FUN_1058_5191(lVar7,param_2), cVar1 == '\0')) {
    uVar2 = FUN_1060_1669(*(undefined2 *)(iVar5 + 4),*(uint *)(iVar5 + 6));
    FUN_1070_3aaf();
    if (*(int *)(iVar5 + 2) != 0) {
      if ((*(int *)(iVar5 + 2) == 0x70) && ((char)uVar2 == '\0')) {
        while( true ) {
          uStack_6 = (undefined2)((ulong)param_1 >> 0x10);
          local_8 = (int)param_1;
          if ((param_1 == 0) || (*(int *)(local_8 + 0xac) != 0 || *(int *)(local_8 + 0xae) != 0))
          break;
          param_1 = CONCAT22(*(undefined2 *)(local_8 + 0x1c),*(undefined2 *)(local_8 + 0x1a));
        }
        if ((param_1 != 0) &&
           (uVar3 = FUN_1060_7468(DAT_1078_111e,*(undefined2 *)(local_8 + 0xac),
                                  *(undefined2 *)(local_8 + 0xae)), (char)uVar3 != '\0')) {
          return 1;
        }
      }
      local_3 = 0;
    }
  }
  return local_3;
}


