
/* ==== FUN_1040_32fc @ 1040:32fc ==== 
 * signature: undefined __stdcall16far FUN_1040_32fc(undefined4 param_1, char param_2)
 * body: 1040:32fc-1040:3365
 */

void __stdcall16far FUN_1040_32fc(undefined4 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != '\0') {
    if (*(int *)(iVar2 + 0x21) != 0) {
      FUN_1040_2b25(param_1);
    }
  }
  if (*(int *)(iVar2 + 0x45) == 0 && *(int *)(iVar2 + 0x47) == 0) {
    iVar1 = FUN_1070_3c9a(0x1e2a,0x1040,
                          CONCAT22(*(undefined2 *)(iVar2 + 6),*(undefined2 *)(iVar2 + 4)));
    if ((char)iVar1 != '\0') {
      FUN_1040_3a7f(*(undefined4 *)(iVar2 + 4));
    }
  }
  else {
    FUN_1040_32fc(*(undefined4 *)(iVar2 + 0x45),'\0');
  }
  return;
}


