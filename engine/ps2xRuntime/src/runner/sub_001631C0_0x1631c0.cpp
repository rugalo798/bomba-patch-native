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

// Function: sub_001631C0
// Address: 0x1631c0 - 0x163248
void sub_001631C0_0x1631c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001631C0_0x1631c0");
#endif

    switch (ctx->pc) {
        case 0x1631d8u: goto label_1631d8;
        case 0x1631e8u: goto label_1631e8;
        case 0x1631f8u: goto label_1631f8;
        case 0x16321cu: goto label_16321c;
        case 0x16322cu: goto label_16322c;
        default: break;
    }

    ctx->pc = 0x1631c0u;

    // 0x1631c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1631c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1631c4: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1631C4u;
    {
        const bool branch_taken_0x1631c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1631C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1631C4u;
        // 0x1631c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1631c4) {
            ctx->pc = 0x1631E8u;
            goto label_1631e8;
        }
    }
    ctx->pc = 0x1631CCu;
    // 0x1631cc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1631ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1631d0: 0xc055a16  jal         func_156858
    ctx->pc = 0x1631D0u;
    SET_GPR_U32(ctx, 31, 0x1631D8u);
    ctx->pc = 0x1631D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1631D0u;
    // 0x1631d4: 0x2484b100  addiu       $a0, $a0, -0x4F00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x1631D0u, 0x1631D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1631D8u;
label_1631d8:
    // 0x1631d8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1631d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1631dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1631dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1631e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1631E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1631E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1631E0u;
        // 0x1631e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1631E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1631E8u;
label_1631e8:
    // 0x1631e8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1631e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1631ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1631ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1631f0: 0x8057718  j           func_15DC60
    ctx->pc = 0x1631F0u;
    ctx->pc = 0x1631F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1631F0u;
    // 0x1631f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC60u;
    sub_0015DC60_0x15dc60(rdram, ctx, runtime); return;
    ctx->pc = 0x1631F8u;
label_1631f8:
    // 0x1631f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1631f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1631fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1631fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163200: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x163200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163204: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163208: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x163208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16320c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16320cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x163210: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x163210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x163214: 0xc0554a6  jal         func_155298
    ctx->pc = 0x163214u;
    SET_GPR_U32(ctx, 31, 0x16321Cu);
    ctx->pc = 0x163218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163214u;
    // 0x163218: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x163214u, 0x16321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16321Cu;
label_16321c:
    // 0x16321c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16321cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163220: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x163220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163224: 0xc058c92  jal         func_163248
    ctx->pc = 0x163224u;
    SET_GPR_U32(ctx, 31, 0x16322Cu);
    ctx->pc = 0x163228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163224u;
    // 0x163228: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163248u, 0x163224u, 0x16322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16322Cu;
label_16322c:
    // 0x16322c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16322cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163230: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163230u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163234: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163234u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163238: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x163238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16323c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x16323Cu;
    ctx->pc = 0x163240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16323Cu;
    // 0x163240: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x163244u;
    // 0x163244: 0x0  nop
    ctx->pc = 0x163244u;
    // NOP
    ctx->pc = 0x163248u;
}
