
/* ==== FUN_1070_2786 @ 1070:2786 ==== 
 * signature: undefined __cdecl16near FUN_1070_2786(void)
 * body: 1070:2786-1070:27e9;1070:2805-1070:284a
 */

void __cdecl16near FUN_1070_2786(void)

{
  int in_AX;
  uint uVar1;
  int iVar2;
  uint *in_CX;
  int in_BX;
  uint *puVar3;
  uint *puVar4;
  
  if (in_AX == 0) {
    return;
  }
  if (in_CX != (uint *)0x0) {
    uVar1 = in_AX + 3U & 0xfffc;
    if (*(int *)0x0 != 0x5054) {
      return;
    }
    if (((uint)in_CX & 3) != 0) {
      return;
    }
    if (DAT_1078_0c50 != (code *)0x0 || DAT_1078_0c52 != 0) {
      (*DAT_1078_0c50)();
    }
    puVar4 = (uint *)0x4;
    do {
      puVar3 = puVar4;
      puVar4 = (uint *)*puVar3;
      if (puVar4 == (uint *)0x0) goto LAB_1070_27c9;
    } while (puVar4 < in_CX);
    if (in_CX == puVar4) {
      return;
    }
LAB_1070_27c9:
    *in_CX = (uint)puVar4;
    in_CX[1] = uVar1;
    iVar2 = *(int *)0x8;
    *(int *)0x8 = uVar1 + iVar2;
    if (uVar1 + iVar2 + 0xc != DAT_1078_0c68) {
      FUN_1070_27ea();
      *puVar3 = (uint)in_CX;
      puVar4 = (uint *)((int)puVar3 + puVar3[1]);
      if (puVar4 != (uint *)*puVar3) {
        return;
      }
      *puVar3 = *puVar4;
      puVar3[1] = puVar3[1] + puVar4[1];
      return;
    }
    iVar2 = DAT_1078_0c64;
    DAT_1078_0c64 = 0;
    if (in_BX != *(int *)0xa) {
      do {
        DAT_1078_0c64 = iVar2;
        iVar2 = *(int *)0xa;
      } while (*(int *)0xa != in_BX);
      *(int *)0xa = *(int *)0xa;
    }
  }
  if ((in_BX != 0x1078) && (iVar2 = GLOBALHANDLE(), iVar2 != 0)) {
    GLOBALUNLOCK((undefined2 *)&DAT_1078_13b0,iVar2,iVar2,in_BX);
    GLOBALFREE((undefined2 *)&DAT_1078_13b0);
    return;
  }
  return;
}


