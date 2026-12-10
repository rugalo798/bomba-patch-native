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

// Function: sub_0014F260
// Address: 0x14f260 - 0x14f340
void sub_0014F260_0x14f260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F260_0x14f260");
#endif
    if (std::getenv("PS2X_JOB_LOG") != nullptr) {
        static uint32_t s_calls = 0;
        const uint32_t call = ++s_calls;
        if (call < 5u || (call % 60u) == 0u) {
            std::fprintf(stderr, "[job] 14f260 call=%u boot=0x%x/0x%x\n",
                         call, (unsigned)FAST_READ32(0x4F0A50u),
                         (unsigned)FAST_READ32(0x4F0A58u));
        }
    }

    if (std::getenv("PS2X_LOAD_LOG") != nullptr && ctx->pc == 0x14f260u) {
        static uint64_t s_calls = 0;
        ++s_calls;
        if (s_calls <= 12u || s_calls % 600u == 0u) {
            std::fprintf(stderr, "[gameframe] n=%llu flag=%u st=%u\n",
                         (unsigned long long)s_calls,
                         (unsigned)FAST_READ32(0x56BFFCu),
                         (unsigned)FAST_READ32(0x56BFE4u));
        }
    }

    switch (ctx->pc) {
        case 0x14f274u: goto label_14f274;
        case 0x14f288u: goto label_14f288;
        case 0x14f298u: goto label_14f298;
        case 0x14f2b4u: goto label_14f2b4;
        case 0x14f2bcu: goto label_14f2bc;
        case 0x14f2c0u: goto label_14f2c0;
        case 0x14f2c8u: goto label_14f2c8;
        case 0x14f2d0u: goto label_14f2d0;
        case 0x14f2d8u: goto label_14f2d8;
        case 0x14f2e0u: goto label_14f2e0;
        case 0x14f2e8u: goto label_14f2e8;
        case 0x14f2f0u: goto label_14f2f0;
        case 0x14f2f8u: goto label_14f2f8;
        case 0x14f300u: goto label_14f300;
        case 0x14f308u: goto label_14f308;
        case 0x14f310u: goto label_14f310;
        case 0x14f320u: goto label_14f320;
        case 0x14f328u: goto label_14f328;
        case 0x14f330u: goto label_14f330;
        default: break;
    }

    ctx->pc = 0x14f260u;

    // 0x14f260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14f260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14f264: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14f264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f268: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14f268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14f26c: 0xc05d698  jal         func_175A60
    ctx->pc = 0x14F26Cu;
    SET_GPR_U32(ctx, 31, 0x14F274u);
    ctx->pc = 0x14F270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F26Cu;
    // 0x14f270: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A60u, 0x14F26Cu, 0x14F274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F274u;
label_14f274:
    // 0x14f274: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x14f274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14f278: 0x5443001f  bnel        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x14F278u;
    {
        const bool branch_taken_0x14f278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x14f278) {
            ctx->pc = 0x14F27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F278u;
            // 0x14f27c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F2F8u;
            goto label_14f2f8;
        }
    }
    ctx->pc = 0x14F280u;
    // 0x14f280: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x14F280u;
    SET_GPR_U32(ctx, 31, 0x14F288u);
    ctx->pc = 0x14F284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F280u;
    // 0x14f284: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x14F280u, 0x14F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F288u;
label_14f288:
    // 0x14f288: 0x8f838058  lw          $v1, -0x7FA8($gp)
    ctx->pc = 0x14f288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934616)));
    // 0x14f28c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14f28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f290: 0x1064001f  beq         $v1, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x14F290u;
    {
        const bool branch_taken_0x14f290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x14F294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F290u;
        // 0x14f294: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f290) {
            ctx->pc = 0x14F310u;
            goto label_14f310;
        }
    }
    ctx->pc = 0x14F298u;
label_14f298:
    // 0x14f298: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14f298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f29c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x14F29Cu;
    {
        const bool branch_taken_0x14f29c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14f29c) {
            ctx->pc = 0x14F2BCu;
            goto label_14f2bc;
        }
    }
    ctx->pc = 0x14F2A4u;
    // 0x14f2a4: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14F2A4u;
    {
        const bool branch_taken_0x14f2a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x14f2a4) {
            ctx->pc = 0x14F2BCu;
            goto label_14f2bc;
        }
    }
    ctx->pc = 0x14F2ACu;
    // 0x14f2ac: 0xc05040c  jal         func_141030
    ctx->pc = 0x14F2ACu;
    SET_GPR_U32(ctx, 31, 0x14F2B4u);
    ctx->pc = 0x14F2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F2ACu;
    // 0x14f2b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141030u, 0x14F2ACu, 0x14F2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F2B4u;
label_14f2b4:
    // 0x14f2b4: 0xc0b1614  jal         func_2C5850
    ctx->pc = 0x14F2B4u;
    SET_GPR_U32(ctx, 31, 0x14F2BCu);
    ctx->pc = 0x14F2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F2B4u;
    // 0x14f2b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5850u, 0x14F2B4u, 0x14F2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F2BCu;
label_14f2bc:
    // 0x14f2bc: 0xaf908058  sw          $s0, -0x7FA8($gp)
    ctx->pc = 0x14f2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934616), GPR_U32(ctx, 16));
label_14f2c0:
    // 0x14f2c0: 0xc071008  jal         func_1C4020
    ctx->pc = 0x14F2C0u;
    SET_GPR_U32(ctx, 31, 0x14F2C8u);
    ctx->pc = 0x1C4020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4020u, 0x14F2C0u, 0x14F2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F2C8u;
label_14f2c8:
    // 0x14f2c8: 0xc098ff0  jal         func_263FC0
    ctx->pc = 0x14F2C8u;
    SET_GPR_U32(ctx, 31, 0x14F2D0u);
    ctx->pc = 0x263FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263FC0u, 0x14F2C8u, 0x14F2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F2D0u;
label_14f2d0:
    // 0x14f2d0: 0xc05d5d4  jal         func_175750
    ctx->pc = 0x14F2D0u;
    SET_GPR_U32(ctx, 31, 0x14F2D8u);
    ctx->pc = 0x175750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175750u, 0x14F2D0u, 0x14F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F2D8u;
label_14f2d8:
    // 0x14f2d8: 0xc053d3c  jal         func_14F4F0
    ctx->pc = 0x14F2D8u;
    SET_GPR_U32(ctx, 31, 0x14F2E0u);
    ctx->pc = 0x14F4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4F0u, 0x14F2D8u, 0x14F2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F2E0u;
label_14f2e0:
    // 0x14f2e0: 0xc0853cc  jal         func_214F30
    ctx->pc = 0x14F2E0u;
    SET_GPR_U32(ctx, 31, 0x14F2E8u);
    ctx->pc = 0x214F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214F30u, 0x14F2E0u, 0x14F2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F2E8u;
label_14f2e8:
    // 0x14f2e8: 0xc06dd50  jal         func_1B7540
    ctx->pc = 0x14F2E8u;
    SET_GPR_U32(ctx, 31, 0x14F2F0u);
    ctx->pc = 0x1B7540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7540u, 0x14F2E8u, 0x14F2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F2F0u;
label_14f2f0:
    // 0x14f2f0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x14F2F0u;
    {
        const bool branch_taken_0x14f2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F2F0u;
        // 0x14f2f4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f2f0) {
            ctx->pc = 0x14F330u;
            goto label_14f330;
        }
    }
    ctx->pc = 0x14F2F8u;
label_14f2f8:
    // 0x14f2f8: 0xc05040c  jal         func_141030
    ctx->pc = 0x14F2F8u;
    SET_GPR_U32(ctx, 31, 0x14F300u);
    ctx->pc = 0x141030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141030u, 0x14F2F8u, 0x14F300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F300u;
label_14f300:
    // 0x14f300: 0xc0b1614  jal         func_2C5850
    ctx->pc = 0x14F300u;
    SET_GPR_U32(ctx, 31, 0x14F308u);
    ctx->pc = 0x14F304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F300u;
    // 0x14f304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5850u, 0x14F300u, 0x14F308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F308u;
label_14f308:
    // 0x14f308: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x14F308u;
    {
        const bool branch_taken_0x14f308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f308) {
            ctx->pc = 0x14F2C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f2c0;
        }
    }
    ctx->pc = 0x14F310u;
label_14f310:
    // 0x14f310: 0x1204ffe1  beq         $s0, $a0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x14F310u;
    {
        const bool branch_taken_0x14f310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x14f310) {
            ctx->pc = 0x14F298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f298;
        }
    }
    ctx->pc = 0x14F318u;
    // 0x14f318: 0xc05040c  jal         func_141030
    ctx->pc = 0x14F318u;
    SET_GPR_U32(ctx, 31, 0x14F320u);
    ctx->pc = 0x141030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141030u, 0x14F318u, 0x14F320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F320u;
label_14f320:
    // 0x14f320: 0xc0b1614  jal         func_2C5850
    ctx->pc = 0x14F320u;
    SET_GPR_U32(ctx, 31, 0x14F328u);
    ctx->pc = 0x14F324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F320u;
    // 0x14f324: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5850u, 0x14F320u, 0x14F328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F328u;
label_14f328:
    // 0x14f328: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x14F328u;
    {
        const bool branch_taken_0x14f328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F328u;
        // 0x14f32c: 0xaf908058  sw          $s0, -0x7FA8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294934616), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f328) {
            ctx->pc = 0x14F2C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f2c0;
        }
    }
    ctx->pc = 0x14F330u;
label_14f330:
    // 0x14f330: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14f330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f334: 0x3e00008  jr          $ra
    ctx->pc = 0x14F334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F334u;
        // 0x14f338: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F33Cu;
    // 0x14f33c: 0x0  nop
    ctx->pc = 0x14f33cu;
    // NOP
    ctx->pc = 0x14f340u;
}
