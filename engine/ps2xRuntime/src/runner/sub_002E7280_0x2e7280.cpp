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

// Function: sub_002E7280
// Address: 0x2e7280 - 0x2e7310
void sub_002E7280_0x2e7280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7280_0x2e7280");
#endif

    switch (ctx->pc) {
        case 0x2e7294u: goto label_2e7294;
        case 0x2e72acu: goto label_2e72ac;
        case 0x2e72c4u: goto label_2e72c4;
        case 0x2e72ccu: goto label_2e72cc;
        case 0x2e72d4u: goto label_2e72d4;
        case 0x2e72dcu: goto label_2e72dc;
        case 0x2e72ecu: goto label_2e72ec;
        case 0x2e72f4u: goto label_2e72f4;
        case 0x2e72fcu: goto label_2e72fc;
        default: break;
    }

    ctx->pc = 0x2e7280u;

    // 0x2e7280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e7280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e7284: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e7284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e7288: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e7288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e728c: 0xc08c3f4  jal         func_230FD0
    ctx->pc = 0x2E728Cu;
    SET_GPR_U32(ctx, 31, 0x2E7294u);
    ctx->pc = 0x2E7290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E728Cu;
    // 0x2e7290: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230FD0u, 0x2E728Cu, 0x2E7294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7294u;
label_2e7294:
    // 0x2e7294: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e7294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e7298: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e729c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2E729Cu;
    {
        const bool branch_taken_0x2e729c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e729c) {
            ctx->pc = 0x2E72D4u;
            goto label_2e72d4;
        }
    }
    ctx->pc = 0x2E72A4u;
    // 0x2e72a4: 0xc08c40c  jal         func_231030
    ctx->pc = 0x2E72A4u;
    SET_GPR_U32(ctx, 31, 0x2E72ACu);
    ctx->pc = 0x231030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231030u, 0x2E72A4u, 0x2E72ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E72ACu;
label_2e72ac:
    // 0x2e72ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e72acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e72b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e72b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e72b4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E72B4u;
    {
        const bool branch_taken_0x2e72b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e72b4) {
            ctx->pc = 0x2E72D4u;
            goto label_2e72d4;
        }
    }
    ctx->pc = 0x2E72BCu;
    // 0x2e72bc: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E72BCu;
    SET_GPR_U32(ctx, 31, 0x2E72C4u);
    ctx->pc = 0x2E72C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E72BCu;
    // 0x2e72c0: 0x2404001d  addiu       $a0, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E72BCu, 0x2E72C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E72C4u;
label_2e72c4:
    // 0x2e72c4: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E72C4u;
    SET_GPR_U32(ctx, 31, 0x2E72CCu);
    ctx->pc = 0x2E72C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E72C4u;
    // 0x2e72c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E72C4u, 0x2E72CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E72CCu;
label_2e72cc:
    // 0x2e72cc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2E72CCu;
    {
        const bool branch_taken_0x2e72cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E72D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E72CCu;
        // 0x2e72d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e72cc) {
            ctx->pc = 0x2E7300u;
            goto label_2e7300;
        }
    }
    ctx->pc = 0x2E72D4u;
label_2e72d4:
    // 0x2e72d4: 0xc08c4a8  jal         func_2312A0
    ctx->pc = 0x2E72D4u;
    SET_GPR_U32(ctx, 31, 0x2E72DCu);
    ctx->pc = 0x2312A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2312A0u, 0x2E72D4u, 0x2E72DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E72DCu;
label_2e72dc:
    // 0x2e72dc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E72DCu;
    {
        const bool branch_taken_0x2e72dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e72dc) {
            ctx->pc = 0x2E72E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E72DCu;
            // 0x2e72e0: 0x2404001d  addiu       $a0, $zero, 0x1D (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E72ECu;
            goto label_2e72ec;
        }
    }
    ctx->pc = 0x2E72E4u;
    // 0x2e72e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E72E4u;
    {
        const bool branch_taken_0x2e72e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E72E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E72E4u;
        // 0x2e72e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e72e4) {
            ctx->pc = 0x2E7300u;
            goto label_2e7300;
        }
    }
    ctx->pc = 0x2E72ECu;
label_2e72ec:
    // 0x2e72ec: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E72ECu;
    SET_GPR_U32(ctx, 31, 0x2E72F4u);
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E72ECu, 0x2E72F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E72F4u;
label_2e72f4:
    // 0x2e72f4: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E72F4u;
    SET_GPR_U32(ctx, 31, 0x2E72FCu);
    ctx->pc = 0x2E72F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E72F4u;
    // 0x2e72f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E72F4u, 0x2E72FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E72FCu;
label_2e72fc:
    // 0x2e72fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e72fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e7300:
    // 0x2e7300: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e7300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e7304: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7308: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7308u;
        // 0x2e730c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7310u;
}
