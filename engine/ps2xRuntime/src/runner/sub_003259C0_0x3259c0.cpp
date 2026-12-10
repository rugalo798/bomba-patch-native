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

// Function: sub_003259C0
// Address: 0x3259c0 - 0x325a40
void sub_003259C0_0x3259c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003259C0_0x3259c0");
#endif

    switch (ctx->pc) {
        case 0x3259d0u: goto label_3259d0;
        case 0x3259e4u: goto label_3259e4;
        case 0x3259fcu: goto label_3259fc;
        case 0x325a10u: goto label_325a10;
        default: break;
    }

    ctx->pc = 0x3259c0u;

    // 0x3259c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3259c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3259c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3259c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3259c8: 0xc07cc10  jal         func_1F3040
    ctx->pc = 0x3259C8u;
    SET_GPR_U32(ctx, 31, 0x3259D0u);
    ctx->pc = 0x3259CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3259C8u;
    // 0x3259cc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3040u, 0x3259C8u, 0x3259D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3259D0u;
label_3259d0:
    // 0x3259d0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3259d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3259d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3259D4u;
    {
        const bool branch_taken_0x3259d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3259d4) {
            ctx->pc = 0x3259ECu;
            goto label_3259ec;
        }
    }
    ctx->pc = 0x3259DCu;
    // 0x3259dc: 0xc0bce4c  jal         func_2F3930
    ctx->pc = 0x3259DCu;
    SET_GPR_U32(ctx, 31, 0x3259E4u);
    ctx->pc = 0x2F3930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3930u, 0x3259DCu, 0x3259E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3259E4u;
label_3259e4:
    // 0x3259e4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3259e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3259e8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3259e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3259ec:
    // 0x3259ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3259ECu;
    {
        const bool branch_taken_0x3259ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3259ec) {
            ctx->pc = 0x325A00u;
            goto label_325a00;
        }
    }
    ctx->pc = 0x3259F4u;
    // 0x3259f4: 0xc07bc0c  jal         func_1EF030
    ctx->pc = 0x3259F4u;
    SET_GPR_U32(ctx, 31, 0x3259FCu);
    ctx->pc = 0x1EF030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF030u, 0x3259F4u, 0x3259FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3259FCu;
label_3259fc:
    // 0x3259fc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3259fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_325a00:
    // 0x325a00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x325A00u;
    {
        const bool branch_taken_0x325a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x325a00) {
            ctx->pc = 0x325A18u;
            goto label_325a18;
        }
    }
    ctx->pc = 0x325A08u;
    // 0x325a08: 0xc06e6f8  jal         func_1B9BE0
    ctx->pc = 0x325A08u;
    SET_GPR_U32(ctx, 31, 0x325A10u);
    ctx->pc = 0x1B9BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9BE0u, 0x325A08u, 0x325A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325A10u;
label_325a10:
    // 0x325a10: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x325a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x325a14: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x325a14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_325a18:
    // 0x325a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x325a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x325a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x325A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x325A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325A1Cu;
        // 0x325a20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325A24u;
    // 0x325a24: 0x0  nop
    ctx->pc = 0x325a24u;
    // NOP
    // 0x325a28: 0x0  nop
    ctx->pc = 0x325a28u;
    // NOP
    // 0x325a2c: 0x0  nop
    ctx->pc = 0x325a2cu;
    // NOP
    // 0x325a30: 0x38820001  xori        $v0, $a0, 0x1
    ctx->pc = 0x325a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x325a34: 0x80c70c8  j           func_31C320
    ctx->pc = 0x325A34u;
    ctx->pc = 0x325A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325A34u;
    // 0x325a38: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C320u;
    sub_0031C320_0x31c320(rdram, ctx, runtime); return;
    ctx->pc = 0x325A3Cu;
    // 0x325a3c: 0x0  nop
    ctx->pc = 0x325a3cu;
    // NOP
    ctx->pc = 0x325a40u;
}
