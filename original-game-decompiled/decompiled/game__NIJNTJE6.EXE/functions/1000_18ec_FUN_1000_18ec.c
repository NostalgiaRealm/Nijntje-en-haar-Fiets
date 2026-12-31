
/* ==== FUN_1000_18ec @ 1000:18ec ==== 
 * signature: undefined __stdcall16far FUN_1000_18ec(undefined4 param_1)
 * body: 1000:18ec-1000:194f
 */

void __stdcall16far FUN_1000_18ec(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  cVar1 = FUN_1020_3cbd(*(undefined4 *)(iVar3 + 0x184));
  if (cVar1 == '\0') {
    if (*(int *)(iVar3 + 0x1aa) < 2) {
      iVar2 = DAT_1078_0fae + 1;
      if (SCARRY2(DAT_1078_0fae,1)) {
        iVar2 = FUN_1070_2888(0x1020);
      }
      *(int *)(iVar3 + 0x1aa) = iVar2;
    }
    else {
      *(int *)(iVar3 + 0x1aa) = *(int *)(iVar3 + 0x1aa) + -1;
    }
    DAT_1078_0d1a = 1;
    FUN_1000_0aba(param_1,0x15);
    FUN_1000_0393(param_1);
  }
  return;
}


