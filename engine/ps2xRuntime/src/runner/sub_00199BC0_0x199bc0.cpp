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

// Function: sub_00199BC0
// Address: 0x199bc0 - 0x199c20
void sub_00199BC0_0x199bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199BC0_0x199bc0");
#endif

    switch (ctx->pc) {
        case 0x199bdcu: goto label_199bdc;
        case 0x199bf0u: goto label_199bf0;
        case 0x199c04u: goto label_199c04;
        default: break;
    }

    ctx->pc = 0x199bc0u;

    // 0x199bc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x199bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x199bc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x199bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x199bc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x199bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x199bcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x199bccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199bd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x199bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x199bd4: 0xc050250  jal         func_140940
    ctx->pc = 0x199BD4u;
    SET_GPR_U32(ctx, 31, 0x199BDCu);
    ctx->pc = 0x199BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199BD4u;
    // 0x199bd8: 0x24042718  addiu       $a0, $zero, 0x2718 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x199BD4u, 0x199BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199BDCu;
label_199bdc:
    // 0x199bdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199bdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199be0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x199BE0u;
    {
        const bool branch_taken_0x199be0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x199be0) {
            ctx->pc = 0x199C04u;
            goto label_199c04;
        }
    }
    ctx->pc = 0x199BE8u;
    // 0x199be8: 0xc052d64  jal         func_14B590
    ctx->pc = 0x199BE8u;
    SET_GPR_U32(ctx, 31, 0x199BF0u);
    ctx->pc = 0x199BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199BE8u;
    // 0x199bec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B590u, 0x199BE8u, 0x199BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199BF0u;
label_199bf0:
    // 0x199bf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199bf4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x199bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199bf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x199bf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199bfc: 0xc052b5c  jal         func_14AD70
    ctx->pc = 0x199BFCu;
    SET_GPR_U32(ctx, 31, 0x199C04u);
    ctx->pc = 0x199C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199BFCu;
    // 0x199c00: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14AD70u, 0x199BFCu, 0x199C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199C04u;
label_199c04:
    // 0x199c04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x199c04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x199c08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x199c08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199c0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x199c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199c10: 0x3e00008  jr          $ra
    ctx->pc = 0x199C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C10u;
        // 0x199c14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199C18u;
    // 0x199c18: 0x0  nop
    ctx->pc = 0x199c18u;
    // NOP
    // 0x199c1c: 0x0  nop
    ctx->pc = 0x199c1cu;
    // NOP
    ctx->pc = 0x199c20u;
}
