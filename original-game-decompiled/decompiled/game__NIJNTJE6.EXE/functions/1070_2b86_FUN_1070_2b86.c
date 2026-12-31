
/* ==== FUN_1070_2b86 @ 1070:2b86 ==== 
 * signature: int __stdcall16far FUN_1070_2b86(int param_1, undefined1 * param_2)
 * body: 1070:2b86-1070:2bc6
 */

int __stdcall16far FUN_1070_2b86(int param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 *in_BX;
  int unaff_BP;
  int iVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  undefined2 uVar7;
  
  iVar3 = unaff_BP + 1;
  uVar7 = 0x1078;
  puVar4 = (undefined1 *)param_2;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_1 == 0) {
    uVar6 = DAT_1078_0c5c;
    uVar2 = GETMODULEFILENAME(unaff_CS,0xff,puVar4 + 1,uVar5);
    *param_2 = uVar2;
    param_1 = Ordinal_6((undefined2 *)&DAT_1078_13b0,puVar4 + 1,uVar5,puVar4 + 1,uVar5,uVar6,uVar7,
                        iVar3);
  }
  else {
    iVar3 = FUN_1070_2bd2();
    *param_2 = (char)iVar3;
    for (; puVar4 = puVar4 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar1 = in_BX;
      in_BX = in_BX + 1;
      *puVar4 = *puVar1;
    }
  }
  return param_1;
}


