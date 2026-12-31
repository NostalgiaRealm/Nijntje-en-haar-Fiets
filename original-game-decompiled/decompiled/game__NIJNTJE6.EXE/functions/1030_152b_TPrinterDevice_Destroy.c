
/* ==== TPrinterDevice_Destroy @ 1030:152b ==== 
 * signature: undefined __stdcall16far TPrinterDevice_Destroy(undefined4 param_1, char param_2)
 * body: 1030:152b-1030:1573
 */

void __stdcall16far TPrinterDevice_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1070_0c4e(CONCAT22(*(undefined2 *)(iVar1 + 6),*(undefined2 *)(iVar1 + 4)));
  FUN_1070_0c4e(CONCAT22(*(undefined2 *)(iVar1 + 10),*(undefined2 *)(iVar1 + 8)));
  FUN_1070_0c4e(CONCAT22(*(undefined2 *)(iVar1 + 0xe),*(undefined2 *)(iVar1 + 0xc)));
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


