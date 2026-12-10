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

// Function: sub_002FF750
// Address: 0x2ff750 - 0x2ff7a0
void sub_002FF750_0x2ff750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FF750_0x2ff750");
#endif

    switch (ctx->pc) {
        case 0x2ff76cu: goto label_2ff76c;
        default: break;
    }

    ctx->pc = 0x2ff750u;

    // 0x2ff750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ff750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ff754: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ff754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff758: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ff758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ff75c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x2ff75cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2ff760: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ff760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ff764: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2FF764u;
    SET_GPR_U32(ctx, 31, 0x2FF76Cu);
    ctx->pc = 0x2FF768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF764u;
    // 0x2ff768: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2FF764u, 0x2FF76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF76Cu;
label_2ff76c:
    // 0x2ff76c: 0x3c028fff  lui         $v0, 0x8FFF
    ctx->pc = 0x2ff76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36863 << 16));
    // 0x2ff770: 0x240300ab  addiu       $v1, $zero, 0xAB
    ctx->pc = 0x2ff770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    // 0x2ff774: 0x3444ffff  ori         $a0, $v0, 0xFFFF
    ctx->pc = 0x2ff774u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2ff778: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x2ff778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x2ff77c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ff77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ff780: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x2ff780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
    // 0x2ff784: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x2ff784u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2ff788: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ff788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ff78c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ff78cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ff790: 0x3e00008  jr          $ra
    ctx->pc = 0x2FF790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF790u;
        // 0x2ff794: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FF798u;
    // 0x2ff798: 0x0  nop
    ctx->pc = 0x2ff798u;
    // NOP
    // 0x2ff79c: 0x0  nop
    ctx->pc = 0x2ff79cu;
    // NOP
    ctx->pc = 0x2ff7a0u;
}
