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

// Function: sub_0010FAD8
// Address: 0x10fad8 - 0x10fb50
void sub_0010FAD8_0x10fad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010FAD8_0x10fad8");
#endif

    switch (ctx->pc) {
        case 0x10faecu: goto label_10faec;
        case 0x10fb00u: goto label_10fb00;
        case 0x10fb24u: goto label_10fb24;
        case 0x10fb2cu: goto label_10fb2c;
        default: break;
    }

    ctx->pc = 0x10fad8u;

    // 0x10fad8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10fad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10fadc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10fadcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10fae0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10fae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10fae4: 0xc043e86  jal         func_10FA18
    ctx->pc = 0x10FAE4u;
    SET_GPR_U32(ctx, 31, 0x10FAECu);
    ctx->pc = 0x10FAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FAE4u;
    // 0x10fae8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FA18u, 0x10FAE4u, 0x10FAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FAECu;
label_10faec:
    // 0x10faec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10faecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10faf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10faf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10faf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10faf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10faf8: 0x80413e0  j           func_104F80
    ctx->pc = 0x10FAF8u;
    ctx->pc = 0x10FAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FAF8u;
    // 0x10fafc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104F80u, 0x10FAF8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10FB00u;
label_10fb00:
    // 0x10fb00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10fb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10fb04: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x10fb04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fb08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10fb08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10fb0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10fb0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fb10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10fb10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10fb14: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x10fb14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x10fb18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10fb18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fb1c: 0xc043e40  jal         func_10F900
    ctx->pc = 0x10FB1Cu;
    SET_GPR_U32(ctx, 31, 0x10FB24u);
    ctx->pc = 0x10FB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FB1Cu;
    // 0x10fb20: 0x24846d70  addiu       $a0, $a0, 0x6D70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F900u, 0x10FB1Cu, 0x10FB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FB24u;
label_10fb24:
    // 0x10fb24: 0xc043e86  jal         func_10FA18
    ctx->pc = 0x10FB24u;
    SET_GPR_U32(ctx, 31, 0x10FB2Cu);
    ctx->pc = 0x10FA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FA18u, 0x10FB24u, 0x10FB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FB2Cu;
label_10fb2c:
    // 0x10fb2c: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10fb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10fb30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10fb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fb34: 0x8c453fb0  lw          $a1, 0x3FB0($v0)
    ctx->pc = 0x10fb34u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x353FB0u));
    // 0x10fb38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10fb38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10fb3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10fb3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10fb40: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x10fb40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x10fb44: 0x80415e0  j           func_105780
    ctx->pc = 0x10FB44u;
    ctx->pc = 0x10FB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FB44u;
    // 0x10fb48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105780u, 0x10FB44u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10FB4Cu;
    // 0x10fb4c: 0x0  nop
    ctx->pc = 0x10fb4cu;
    // NOP
    ctx->pc = 0x10fb50u;
}
