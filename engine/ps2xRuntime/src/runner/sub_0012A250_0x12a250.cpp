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

// Function: sub_0012A250
// Address: 0x12a250 - 0x12a2f0
void sub_0012A250_0x12a250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012A250_0x12a250");
#endif

    switch (ctx->pc) {
        case 0x12a27cu: goto label_12a27c;
        case 0x12a2b0u: goto label_12a2b0;
        case 0x12a2b8u: goto label_12a2b8;
        case 0x12a2c0u: goto label_12a2c0;
        case 0x12a2c8u: goto label_12a2c8;
        case 0x12a2d0u: goto label_12a2d0;
        case 0x12a2d8u: goto label_12a2d8;
        default: break;
    }

    ctx->pc = 0x12a250u;

    // 0x12a250: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12a250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12a254: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12a254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12a258: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12a258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12a25c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12a25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12a260: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12a260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12a264: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12a264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a268: 0x8c64b1b8  lw          $a0, -0x4E48($v1)
    ctx->pc = 0x12a268u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x12a26c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12a26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a270: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x12A270u;
    {
        const bool branch_taken_0x12a270 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x12A274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A270u;
        // 0x12a274: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a270) {
            ctx->pc = 0x12A2B8u;
            goto label_12a2b8;
        }
    }
    ctx->pc = 0x12A278u;
    // 0x12a278: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x12a278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_12a27c:
    // 0x12a27c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x12a27cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x12a280: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x12a280u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x12a284: 0x2243825  or          $a3, $s1, $a0
    ctx->pc = 0x12a284u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) | GPR_U64(ctx, 4));
    // 0x12a288: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x12a288u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12a28c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x12a28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a290: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12a290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12a294: 0x8c64b1c0  lw          $a0, -0x4E40($v1)
    ctx->pc = 0x12a294u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1C0u));
    // 0x12a298: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x12a298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x12a29c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12a29cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12a2a0: 0xac870018  sw          $a3, 0x18($a0)
    ctx->pc = 0x12a2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 7));
    // 0x12a2a4: 0x8c64b1b8  lw          $a0, -0x4E48($v1)
    ctx->pc = 0x12a2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x12a2a8: 0x14850007  bne         $a0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x12A2A8u;
    {
        const bool branch_taken_0x12a2a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x12a2a8) {
            ctx->pc = 0x12A2C8u;
            goto label_12a2c8;
        }
    }
    ctx->pc = 0x12A2B0u;
label_12a2b0:
    // 0x12a2b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x12A2B0u;
    {
        const bool branch_taken_0x12a2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A2B0u;
        // 0x12a2b4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a2b0) {
            ctx->pc = 0x12A2D8u;
            goto label_12a2d8;
        }
    }
    ctx->pc = 0x12A2B8u;
label_12a2b8:
    // 0x12a2b8: 0xc049884  jal         func_126210
    ctx->pc = 0x12A2B8u;
    SET_GPR_U32(ctx, 31, 0x12A2C0u);
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x12A2B8u, 0x12A2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A2C0u;
label_12a2c0:
    // 0x12a2c0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x12A2C0u;
    {
        const bool branch_taken_0x12a2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A2C0u;
        // 0x12a2c4: 0x101900  sll         $v1, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a2c0) {
            ctx->pc = 0x12A27Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a27c;
        }
    }
    ctx->pc = 0x12A2C8u;
label_12a2c8:
    // 0x12a2c8: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x12A2C8u;
    SET_GPR_U32(ctx, 31, 0x12A2D0u);
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x12A2C8u, 0x12A2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A2D0u;
label_12a2d0:
    // 0x12a2d0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x12A2D0u;
    {
        const bool branch_taken_0x12a2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a2d0) {
            ctx->pc = 0x12A2B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a2b0;
        }
    }
    ctx->pc = 0x12A2D8u;
label_12a2d8:
    // 0x12a2d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12a2d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12a2dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12a2dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12a2e0: 0x3e00008  jr          $ra
    ctx->pc = 0x12A2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A2E0u;
        // 0x12a2e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12A2E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12A2E8u;
    // 0x12a2e8: 0x0  nop
    ctx->pc = 0x12a2e8u;
    // NOP
    // 0x12a2ec: 0x0  nop
    ctx->pc = 0x12a2ecu;
    // NOP
    ctx->pc = 0x12a2f0u;
}
