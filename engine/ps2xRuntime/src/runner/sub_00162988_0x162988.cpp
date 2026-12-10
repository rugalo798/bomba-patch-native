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

// Function: sub_00162988
// Address: 0x162988 - 0x1629f8
void sub_00162988_0x162988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162988_0x162988");
#endif

    switch (ctx->pc) {
        case 0x1629a0u: goto label_1629a0;
        case 0x1629a8u: goto label_1629a8;
        case 0x1629b8u: goto label_1629b8;
        case 0x1629d4u: goto label_1629d4;
        case 0x1629e0u: goto label_1629e0;
        default: break;
    }

    ctx->pc = 0x162988u;

    // 0x162988: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16298c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16298Cu;
    {
        const bool branch_taken_0x16298c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x162990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16298Cu;
        // 0x162990: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16298c) {
            ctx->pc = 0x1629A8u;
            goto label_1629a8;
        }
    }
    ctx->pc = 0x162994u;
    // 0x162994: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x162994u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x162998: 0xc055a16  jal         func_156858
    ctx->pc = 0x162998u;
    SET_GPR_U32(ctx, 31, 0x1629A0u);
    ctx->pc = 0x16299Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162998u;
    // 0x16299c: 0x2484afd8  addiu       $a0, $a0, -0x5028 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x162998u, 0x1629A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1629A0u;
label_1629a0:
    // 0x1629a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1629A0u;
    {
        const bool branch_taken_0x1629a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1629A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1629A0u;
        // 0x1629a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1629a0) {
            ctx->pc = 0x1629ACu;
            goto label_1629ac;
        }
    }
    ctx->pc = 0x1629A8u;
label_1629a8:
    // 0x1629a8: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x1629a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_1629ac:
    // 0x1629ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1629acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1629b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1629B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1629B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1629B0u;
        // 0x1629b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1629B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1629B8u;
label_1629b8:
    // 0x1629b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1629b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1629bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1629bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1629c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1629c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1629c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1629c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1629c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1629c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1629cc: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1629CCu;
    SET_GPR_U32(ctx, 31, 0x1629D4u);
    ctx->pc = 0x1629D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1629CCu;
    // 0x1629d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1629CCu, 0x1629D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1629D4u;
label_1629d4:
    // 0x1629d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1629d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1629d8: 0xc058a7e  jal         func_1629F8
    ctx->pc = 0x1629D8u;
    SET_GPR_U32(ctx, 31, 0x1629E0u);
    ctx->pc = 0x1629DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1629D8u;
    // 0x1629dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1629F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1629F8u, 0x1629D8u, 0x1629E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1629E0u;
label_1629e0:
    // 0x1629e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1629e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1629e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1629e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1629e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1629e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1629ec: 0x80554a8  j           func_1552A0
    ctx->pc = 0x1629ECu;
    ctx->pc = 0x1629F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1629ECu;
    // 0x1629f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1629F4u;
    // 0x1629f4: 0x0  nop
    ctx->pc = 0x1629f4u;
    // NOP
    ctx->pc = 0x1629f8u;
}
