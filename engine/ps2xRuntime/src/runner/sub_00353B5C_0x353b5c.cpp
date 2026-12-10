#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00353B5C
// Address: 0x353b5c - 0x353c38
void sub_00353B5C_0x353b5c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00353B5C_0x353b5c");
#endif

    ctx->pc = 0x353b5cu;

    // 0x353b5c: 0x30303033  andi        $s0, $at, 0x3033
    ctx->pc = 0x353b5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12339);
    // 0x353b60: 0x0  nop
    ctx->pc = 0x353b60u;
    // NOP
    // 0x353b64: 0x1d8d800  .word       0x01D8D800                   # sll         $k1, $t8, 0 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353b64u;
    SET_GPR_S32(ctx, 27, (int32_t)SLL32(GPR_U32(ctx, 24), 0));
    // 0x353b68: 0x0  nop
    ctx->pc = 0x353b68u;
    // NOP
    // 0x353b6c: 0x0  nop
    ctx->pc = 0x353b6cu;
    // NOP
    // 0x353b70: 0x0  nop
    ctx->pc = 0x353b70u;
    // NOP
    // 0x353b74: 0x0  nop
    ctx->pc = 0x353b74u;
    // NOP
    // 0x353b78: 0x0  nop
    ctx->pc = 0x353b78u;
    // NOP
    // 0x353b7c: 0x0  nop
    ctx->pc = 0x353b7cu;
    // NOP
    // 0x353b80: 0x0  nop
    ctx->pc = 0x353b80u;
    // NOP
    // 0x353b84: 0x0  nop
    ctx->pc = 0x353b84u;
    // NOP
    // 0x353b88: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353b88u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353b8c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353b90: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353b90u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353b94: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353b94u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353b98: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353b98u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353b9c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353ba0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353ba4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353ba8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bac: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bacu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bb0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bb4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bb8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bbc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bc0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bc4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bc8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bcc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bccu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bd0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bd4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bd8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bdc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353be0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353be0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353be4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353be4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353be8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353be8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bec: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353becu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bf0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bf4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bf8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353bfc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353c00: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353c00u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353c04: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353c04u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353c08: 0x0  nop
    ctx->pc = 0x353c08u;
    // NOP
    // 0x353c0c: 0x0  nop
    ctx->pc = 0x353c0cu;
    // NOP
    // 0x353c10: 0x0  nop
    ctx->pc = 0x353c10u;
    // NOP
    // 0x353c14: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353c14u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353c18: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353c18u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353c1c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353c20: 0x3a6a78  .word       0x003A6A78                   # dsll        $t5, $k0, 9 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353c20u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 26) << 9);
    // 0x353c24: 0x0  nop
    ctx->pc = 0x353c24u;
    // NOP
    // 0x353c28: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353c28u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353c2c: 0x0  nop
    ctx->pc = 0x353c2cu;
    // NOP
    // 0x353c30: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x353c30u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x353c34: 0x3a6c90  .word       0x003A6C90                   # mfhi        $t5 # 003A0480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x353c34u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    ctx->pc = 0x353c38u;
}
