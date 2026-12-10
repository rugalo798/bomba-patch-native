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

// Function: sub_0014C470
// Address: 0x14c470 - 0x14c500
void sub_0014C470_0x14c470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C470_0x14c470");
#endif

    switch (ctx->pc) {
        case 0x14c490u: goto label_14c490;
        case 0x14c49cu: goto label_14c49c;
        case 0x14c4c0u: goto label_14c4c0;
        case 0x14c4d0u: goto label_14c4d0;
        case 0x14c4d8u: goto label_14c4d8;
        case 0x14c4e0u: goto label_14c4e0;
        default: break;
    }

    ctx->pc = 0x14c470u;

    // 0x14c470: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14c470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14c474: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x14c474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x14c478: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14c478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14c47c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x14c47cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c480: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14c480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14c484: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x14c484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c488: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14C488u;
    SET_GPR_U32(ctx, 31, 0x14C490u);
    ctx->pc = 0x14C48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C488u;
    // 0x14c48c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14C488u, 0x14C490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C490u;
label_14c490:
    // 0x14c490: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x14c490u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c494: 0xc050244  jal         func_140910
    ctx->pc = 0x14C494u;
    SET_GPR_U32(ctx, 31, 0x14C49Cu);
    ctx->pc = 0x14C498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C494u;
    // 0x14c498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14C494u, 0x14C49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C49Cu;
label_14c49c:
    // 0x14c49c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14c49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14c4a0: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C4A0u;
    {
        const bool branch_taken_0x14c4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c4a0) {
            ctx->pc = 0x14C4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C4A0u;
            // 0x14c4a4: 0x24100400  addiu       $s0, $zero, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C4B8u;
            goto label_14c4b8;
        }
    }
    ctx->pc = 0x14C4A8u;
    // 0x14c4a8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14c4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14c4ac: 0x50430002  beql        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x14C4ACu;
    {
        const bool branch_taken_0x14c4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c4ac) {
            ctx->pc = 0x14C4B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C4ACu;
            // 0x14c4b0: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C4B8u;
            goto label_14c4b8;
        }
    }
    ctx->pc = 0x14C4B4u;
    // 0x14c4b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14c4b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14c4b8:
    // 0x14c4b8: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14C4B8u;
    SET_GPR_U32(ctx, 31, 0x14C4C0u);
    ctx->pc = 0x14C4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C4B8u;
    // 0x14c4bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14C4B8u, 0x14C4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C4C0u;
label_14c4c0:
    // 0x14c4c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14c4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c4c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x14c4c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c4c8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x14C4C8u;
    SET_GPR_U32(ctx, 31, 0x14C4D0u);
    ctx->pc = 0x14C4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C4C8u;
    // 0x14c4cc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x14C4C8u, 0x14C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C4D0u;
label_14c4d0:
    // 0x14c4d0: 0xc050240  jal         func_140900
    ctx->pc = 0x14C4D0u;
    SET_GPR_U32(ctx, 31, 0x14C4D8u);
    ctx->pc = 0x14C4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C4D0u;
    // 0x14c4d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14C4D0u, 0x14C4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C4D8u;
label_14c4d8:
    // 0x14c4d8: 0xc050200  jal         func_140800
    ctx->pc = 0x14C4D8u;
    SET_GPR_U32(ctx, 31, 0x14C4E0u);
    ctx->pc = 0x14C4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C4D8u;
    // 0x14c4dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x14C4D8u, 0x14C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C4E0u;
label_14c4e0:
    // 0x14c4e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x14c4e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14c4e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14c4e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14c4e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14c4e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14c4ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14c4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x14C4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C4F0u;
        // 0x14c4f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C4F8u;
    // 0x14c4f8: 0x0  nop
    ctx->pc = 0x14c4f8u;
    // NOP
    // 0x14c4fc: 0x0  nop
    ctx->pc = 0x14c4fcu;
    // NOP
    ctx->pc = 0x14c500u;
}
