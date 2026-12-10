#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0017B250
// Address: 0x17b250 - 0x17b320
void sub_0017B250_0x17b250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B250_0x17b250");
#endif
    if (std::getenv("PS2X_JOB_LOG") != nullptr) {
        static uint32_t s_calls = 0;
        if (s_calls++ < 8u) {
            std::fprintf(stderr, "[job] 17b250 async-init call=%u\n", s_calls);
        }
    }

    switch (ctx->pc) {
        case 0x17b274u: goto label_17b274;
        case 0x17b27cu: goto label_17b27c;
        case 0x17b284u: goto label_17b284;
        case 0x17b28cu: goto label_17b28c;
        case 0x17b298u: goto label_17b298;
        case 0x17b2a8u: goto label_17b2a8;
        case 0x17b2c8u: goto label_17b2c8;
        case 0x17b2e4u: goto label_17b2e4;
        default: break;
    }

    ctx->pc = 0x17b250u;

    // 0x17b250: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17b250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17b254: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17b254u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17b258: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17b258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17b25c: 0x248498e0  addiu       $a0, $a0, -0x6720
    ctx->pc = 0x17b25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940896));
    // 0x17b260: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17b260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17b264: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17b264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b268: 0x24066030  addiu       $a2, $zero, 0x6030
    ctx->pc = 0x17b268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24624));
    // 0x17b26c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x17B26Cu;
    SET_GPR_U32(ctx, 31, 0x17B274u);
    ctx->pc = 0x17B270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B26Cu;
    // 0x17b270: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x17B26Cu, 0x17B274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B274u;
label_17b274:
    // 0x17b274: 0xc05f210  jal         func_17C840
    ctx->pc = 0x17B274u;
    SET_GPR_U32(ctx, 31, 0x17B27Cu);
    ctx->pc = 0x17C840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C840u, 0x17B274u, 0x17B27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B27Cu;
label_17b27c:
    // 0x17b27c: 0xc05ed08  jal         func_17B420
    ctx->pc = 0x17B27Cu;
    SET_GPR_U32(ctx, 31, 0x17B284u);
    ctx->pc = 0x17B420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B420u, 0x17B27Cu, 0x17B284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B284u;
label_17b284:
    // 0x17b284: 0xc05ed94  jal         func_17B650
    ctx->pc = 0x17B284u;
    SET_GPR_U32(ctx, 31, 0x17B28Cu);
    ctx->pc = 0x17B650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B650u, 0x17B284u, 0x17B28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B28Cu;
label_17b28c:
    // 0x17b28c: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x17b28cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x17b290: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17b290u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b294: 0x261098c8  addiu       $s0, $s0, -0x6738
    ctx->pc = 0x17b294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940872));
label_17b298:
    // 0x17b298: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17b298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b29c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17b29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b2a0: 0xc049900  jal         func_126400
    ctx->pc = 0x17B2A0u;
    SET_GPR_U32(ctx, 31, 0x17B2A8u);
    ctx->pc = 0x17B2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B2A0u;
    // 0x17b2a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126400u, 0x17B2A0u, 0x17B2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B2A8u;
label_17b2a8:
    // 0x17b2a8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x17b2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x17b2ac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17b2acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17b2b0: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x17b2b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17b2b4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x17B2B4u;
    {
        const bool branch_taken_0x17b2b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B2B4u;
        // 0x17b2b8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b2b4) {
            ctx->pc = 0x17B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b298;
        }
    }
    ctx->pc = 0x17B2BCu;
    // 0x17b2bc: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x17b2bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x17b2c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17b2c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b2c4: 0x261098e0  addiu       $s0, $s0, -0x6720
    ctx->pc = 0x17b2c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940896));
label_17b2c8:
    // 0x17b2c8: 0x8e042000  lw          $a0, 0x2000($s0)
    ctx->pc = 0x17b2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8192)));
    // 0x17b2cc: 0x2627001c  addiu       $a3, $s1, 0x1C
    ctx->pc = 0x17b2ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x17b2d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17b2d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b2d4: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x17b2d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x17b2d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x17b2d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b2dc: 0xc0498b4  jal         func_1262D0
    ctx->pc = 0x17B2DCu;
    SET_GPR_U32(ctx, 31, 0x17B2E4u);
    ctx->pc = 0x17B2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B2DCu;
    // 0x17b2e0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262D0u, 0x17B2DCu, 0x17B2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B2E4u;
label_17b2e4:
    // 0x17b2e4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17b2e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17b2e8: 0xae022004  sw          $v0, 0x2004($s0)
    ctx->pc = 0x17b2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8196), GPR_U32(ctx, 2));
    // 0x17b2ec: 0x2a230003  slti        $v1, $s1, 0x3
    ctx->pc = 0x17b2ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17b2f0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x17B2F0u;
    {
        const bool branch_taken_0x17b2f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17B2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B2F0u;
        // 0x17b2f4: 0x26102010  addiu       $s0, $s0, 0x2010 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b2f0) {
            ctx->pc = 0x17B2C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b2c8;
        }
    }
    ctx->pc = 0x17B2F8u;
    // 0x17b2f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17b2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b2fc: 0xaf839b78  sw          $v1, -0x6488($gp)
    ctx->pc = 0x17b2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941560), GPR_U32(ctx, 3));
    // 0x17b300: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17b300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17b304: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17b304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b308: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17b308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b30c: 0x3e00008  jr          $ra
    ctx->pc = 0x17B30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B30Cu;
        // 0x17b310: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B314u;
    // 0x17b314: 0x0  nop
    ctx->pc = 0x17b314u;
    // NOP
    // 0x17b318: 0x0  nop
    ctx->pc = 0x17b318u;
    // NOP
    // 0x17b31c: 0x0  nop
    ctx->pc = 0x17b31cu;
    // NOP
    ctx->pc = 0x17b320u;
}
