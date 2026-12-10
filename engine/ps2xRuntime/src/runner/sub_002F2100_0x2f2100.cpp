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

// Function: sub_002F2100
// Address: 0x2f2100 - 0x2f2150
void sub_002F2100_0x2f2100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2100_0x2f2100");
#endif

    switch (ctx->pc) {
        case 0x2f212cu: goto label_2f212c;
        default: break;
    }

    ctx->pc = 0x2f2100u;

    // 0x2f2100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f2100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f2104: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x2f2104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2f2108: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f2108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f210c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f210cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f2110: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f2110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f2114: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x2f2114u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2f2118: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f2118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f211c: 0x3045007f  andi        $a1, $v0, 0x7F
    ctx->pc = 0x2f211cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2f2120: 0x3064007f  andi        $a0, $v1, 0x7F
    ctx->pc = 0x2f2120u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2f2124: 0xc0ac104  jal         func_2B0410
    ctx->pc = 0x2F2124u;
    SET_GPR_U32(ctx, 31, 0x2F212Cu);
    ctx->pc = 0x2F2128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2124u;
    // 0x2f2128: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0410u, 0x2F2124u, 0x2F212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F212Cu;
label_2f212c:
    // 0x2f212c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2f212cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2f2130: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f2130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f2134: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f2134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f2138: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f2138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f213c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F213Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F213Cu;
        // 0x2f2140: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F213Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2144u;
    // 0x2f2144: 0x0  nop
    ctx->pc = 0x2f2144u;
    // NOP
    // 0x2f2148: 0x0  nop
    ctx->pc = 0x2f2148u;
    // NOP
    // 0x2f214c: 0x0  nop
    ctx->pc = 0x2f214cu;
    // NOP
    ctx->pc = 0x2f2150u;
}
