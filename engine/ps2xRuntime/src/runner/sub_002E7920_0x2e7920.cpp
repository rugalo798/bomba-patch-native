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

// Function: sub_002E7920
// Address: 0x2e7920 - 0x2e79d0
void sub_002E7920_0x2e7920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7920_0x2e7920");
#endif

    switch (ctx->pc) {
        case 0x2e793cu: goto label_2e793c;
        case 0x2e7974u: goto label_2e7974;
        case 0x2e797cu: goto label_2e797c;
        case 0x2e7984u: goto label_2e7984;
        case 0x2e798cu: goto label_2e798c;
        case 0x2e7994u: goto label_2e7994;
        case 0x2e799cu: goto label_2e799c;
        case 0x2e79a4u: goto label_2e79a4;
        case 0x2e79b4u: goto label_2e79b4;
        case 0x2e79bcu: goto label_2e79bc;
        default: break;
    }

    ctx->pc = 0x2e7920u;

    // 0x2e7920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e7920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e7924: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e7924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e7928: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e7928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e792c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e792cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e7930: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e7930u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e7934: 0xc2e9124  jal         func_BA4490
    ctx->pc = 0x2E7934u;
    SET_GPR_U32(ctx, 31, 0x2E793Cu);
    ctx->pc = 0x2E7938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7934u;
    // 0x2e7938: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4490u, 0x2E7934u, 0x2E793Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E793Cu;
label_2e793c:
    // 0x2e793c: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x2E793Cu;
    {
        const bool branch_taken_0x2e793c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e793c) {
            ctx->pc = 0x2E7940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E793Cu;
            // 0x2e7940: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E79BCu;
            goto label_2e79bc;
        }
    }
    ctx->pc = 0x2E7944u;
    // 0x2e7944: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2e7944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2e7948: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2e7948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e794c: 0x50620013  beql        $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2E794Cu;
    {
        const bool branch_taken_0x2e794c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e794c) {
            ctx->pc = 0x2E7950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E794Cu;
            // 0x2e7950: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E799Cu;
            goto label_2e799c;
        }
    }
    ctx->pc = 0x2E7954u;
    // 0x2e7954: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2e7954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e7958: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2E7958u;
    {
        const bool branch_taken_0x2e7958 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e7958) {
            ctx->pc = 0x2E795Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7958u;
            // 0x2e795c: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7984u;
            goto label_2e7984;
        }
    }
    ctx->pc = 0x2E7960u;
    // 0x2e7960: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e7964: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E7964u;
    {
        const bool branch_taken_0x2e7964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e7964) {
            ctx->pc = 0x2E7968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7964u;
            // 0x2e7968: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7974u;
            goto label_2e7974;
        }
    }
    ctx->pc = 0x2E796Cu;
    // 0x2e796c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2E796Cu;
    {
        const bool branch_taken_0x2e796c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E796Cu;
        // 0x2e7970: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e796c) {
            ctx->pc = 0x2E79BCu;
            goto label_2e79bc;
        }
    }
    ctx->pc = 0x2E7974u;
label_2e7974:
    // 0x2e7974: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E7974u;
    SET_GPR_U32(ctx, 31, 0x2E797Cu);
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E7974u, 0x2E797Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E797Cu;
label_2e797c:
    // 0x2e797c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2E797Cu;
    {
        const bool branch_taken_0x2e797c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e797c) {
            ctx->pc = 0x2E79A4u;
            goto label_2e79a4;
        }
    }
    ctx->pc = 0x2E7984u;
label_2e7984:
    // 0x2e7984: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E7984u;
    SET_GPR_U32(ctx, 31, 0x2E798Cu);
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E7984u, 0x2E798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E798Cu;
label_2e798c:
    // 0x2e798c: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E798Cu;
    SET_GPR_U32(ctx, 31, 0x2E7994u);
    ctx->pc = 0x2E7990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E798Cu;
    // 0x2e7990: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E798Cu, 0x2E7994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7994u;
label_2e7994:
    // 0x2e7994: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E7994u;
    {
        const bool branch_taken_0x2e7994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e7994) {
            ctx->pc = 0x2E79A4u;
            goto label_2e79a4;
        }
    }
    ctx->pc = 0x2E799Cu;
label_2e799c:
    // 0x2e799c: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E799Cu;
    SET_GPR_U32(ctx, 31, 0x2E79A4u);
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E799Cu, 0x2E79A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E79A4u;
label_2e79a4:
    // 0x2e79a4: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e79a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e79a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e79a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e79ac: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E79ACu;
    SET_GPR_U32(ctx, 31, 0x2E79B4u);
    ctx->pc = 0x2E79B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E79ACu;
    // 0x2e79b0: 0x24a579d0  addiu       $a1, $a1, 0x79D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E79ACu, 0x2E79B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E79B4u;
label_2e79b4:
    // 0x2e79b4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2E79B4u;
    {
        const bool branch_taken_0x2e79b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E79B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E79B4u;
        // 0x2e79b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e79b4) {
            ctx->pc = 0x2E79BCu;
            goto label_2e79bc;
        }
    }
    ctx->pc = 0x2E79BCu;
label_2e79bc:
    // 0x2e79bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e79bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e79c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e79c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e79c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e79c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e79c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E79C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E79CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E79C8u;
        // 0x2e79cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E79C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E79D0u;
}
