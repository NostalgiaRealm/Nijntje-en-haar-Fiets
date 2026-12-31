
/* ==== FUN_1050_3857 @ 1050:3857 ==== 
 * signature: undefined __stdcall16near FUN_1050_3857(int param_1, undefined2 * param_2, int * param_3)
 * body: 1050:3857-1050:38b2
 */

void FUN_1050_3857(int param_1,undefined2 *param_2,int *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int unaff_CS;
  int iVar4;
  undefined2 unaff_SS;
  undefined2 local_2a [7];
  int local_1c;
  undefined2 local_16;
  undefined2 local_14;
  
  FUN_1050_373c(param_1,(undefined2 *)CONCAT22(unaff_SS,local_2a));
  if (local_1c == 0x18) {
    *param_3 = 0x28;
  }
  else {
    lVar1 = (ulong)(uint)(1 << ((byte)local_1c & 0x1f)) * 4;
    uVar2 = (uint)lVar1;
    iVar4 = unaff_CS;
    if ((int)((ulong)lVar1 >> 0x10) != 0) {
      iVar4 = 0x1070;
      uVar2 = FUN_1070_2888(unaff_CS);
    }
    iVar3 = uVar2 + 0x28;
    if (0xffd7 < uVar2) {
      iVar3 = FUN_1070_2888(iVar4);
    }
    *param_3 = iVar3;
  }
  *param_2 = local_16;
  ((undefined2 *)param_2)[1] = local_14;
  return;
}


