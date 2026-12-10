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

// Function: sub_001BA0D0
// Address: 0x1ba0d0 - 0x1ba1c0
void sub_001BA0D0_0x1ba0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA0D0_0x1ba0d0");
#endif

    switch (ctx->pc) {
        case 0x1ba100u: goto label_1ba100;
        case 0x1ba128u: goto label_1ba128;
        case 0x1ba134u: goto label_1ba134;
        case 0x1ba13cu: goto label_1ba13c;
        case 0x1ba168u: goto label_1ba168;
        case 0x1ba170u: goto label_1ba170;
        case 0x1ba184u: goto label_1ba184;
        case 0x1ba190u: goto label_1ba190;
        case 0x1ba19cu: goto label_1ba19c;
        default: break;
    }

    ctx->pc = 0x1ba0d0u;

    // 0x1ba0d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ba0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ba0d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ba0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ba0d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ba0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ba0dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ba0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ba0e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ba0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ba0e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ba0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ba0e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ba0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ba0ec: 0x8f919c3c  lw          $s1, -0x63C4($gp)
    ctx->pc = 0x1ba0ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941756)));
    // 0x1ba0f0: 0x1220002b  beqz        $s1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1BA0F0u;
    {
        const bool branch_taken_0x1ba0f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba0f0) {
            ctx->pc = 0x1BA1A0u;
            goto label_1ba1a0;
        }
    }
    ctx->pc = 0x1BA0F8u;
    // 0x1ba0f8: 0xc06de48  jal         func_1B7920
    ctx->pc = 0x1BA0F8u;
    SET_GPR_U32(ctx, 31, 0x1BA100u);
    ctx->pc = 0x1BA0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA0F8u;
    // 0x1ba0fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7920u, 0x1BA0F8u, 0x1BA100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA100u;
label_1ba100:
    // 0x1ba100: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1ba100u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1ba104: 0x2610add0  addiu       $s0, $s0, -0x5230
    ctx->pc = 0x1ba104u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946256));
    // 0x1ba108: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x1ba108u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37AE04u));
    // 0x1ba10c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1BA10Cu;
    {
        const bool branch_taken_0x1ba10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA10Cu;
        // 0x1ba110: 0x2614002c  addiu       $s4, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba10c) {
            ctx->pc = 0x1BA188u;
            goto label_1ba188;
        }
    }
    ctx->pc = 0x1BA114u;
    // 0x1ba114: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x1ba114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x1ba118: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BA118u;
    {
        const bool branch_taken_0x1ba118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba118) {
            ctx->pc = 0x1BA12Cu;
            goto label_1ba12c;
        }
    }
    ctx->pc = 0x1BA120u;
    // 0x1ba120: 0xc0734a8  jal         func_1CD2A0
    ctx->pc = 0x1BA120u;
    SET_GPR_U32(ctx, 31, 0x1BA128u);
    ctx->pc = 0x1CD2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2A0u, 0x1BA120u, 0x1BA128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA128u;
label_1ba128:
    // 0x1ba128: 0xae800018  sw          $zero, 0x18($s4)
    ctx->pc = 0x1ba128u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 0));
label_1ba12c:
    // 0x1ba12c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ba12cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba130: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x1ba130u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1ba134:
    // 0x1ba134: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1BA134u;
    SET_GPR_U32(ctx, 31, 0x1BA13Cu);
    ctx->pc = 0x1BA138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA134u;
    // 0x1ba138: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1BA134u, 0x1BA13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA13Cu;
label_1ba13c:
    // 0x1ba13c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1ba13cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1ba140: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1ba140u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1ba144: 0x2e620004  sltiu       $v0, $s3, 0x4
    ctx->pc = 0x1ba144u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ba148: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BA148u;
    {
        const bool branch_taken_0x1ba148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba148) {
            ctx->pc = 0x1BA134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba134;
        }
    }
    ctx->pc = 0x1BA150u;
    // 0x1ba150: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ba150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ba154: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x1ba154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x1ba158: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x1ba158u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x1ba15c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ba15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba160: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1BA160u;
    SET_GPR_U32(ctx, 31, 0x1BA168u);
    ctx->pc = 0x1BA164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA160u;
    // 0x1ba164: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1BA160u, 0x1BA168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA168u;
label_1ba168:
    // 0x1ba168: 0xc0d48b0  jal         func_3522C0
    ctx->pc = 0x1BA168u;
    SET_GPR_U32(ctx, 31, 0x1BA170u);
    ctx->pc = 0x3522C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3522C0u, 0x1BA168u, 0x1BA170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA170u;
label_1ba170:
    // 0x1ba170: 0x8e840030  lw          $a0, 0x30($s4)
    ctx->pc = 0x1ba170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x1ba174: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BA174u;
    {
        const bool branch_taken_0x1ba174 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba174) {
            ctx->pc = 0x1BA188u;
            goto label_1ba188;
        }
    }
    ctx->pc = 0x1BA17Cu;
    // 0x1ba17c: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x1BA17Cu;
    SET_GPR_U32(ctx, 31, 0x1BA184u);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x1BA17Cu, 0x1BA184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA184u;
label_1ba184:
    // 0x1ba184: 0xae800030  sw          $zero, 0x30($s4)
    ctx->pc = 0x1ba184u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 0));
label_1ba188:
    // 0x1ba188: 0xc06ebd8  jal         func_1BAF60
    ctx->pc = 0x1BA188u;
    SET_GPR_U32(ctx, 31, 0x1BA190u);
    ctx->pc = 0x1BA18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA188u;
    // 0x1ba18c: 0x26040064  addiu       $a0, $s0, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAF60u, 0x1BA188u, 0x1BA190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA190u;
label_1ba190:
    // 0x1ba190: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ba190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba194: 0xc06dd2c  jal         func_1B74B0
    ctx->pc = 0x1BA194u;
    SET_GPR_U32(ctx, 31, 0x1BA19Cu);
    ctx->pc = 0x1BA198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA194u;
    // 0x1ba198: 0xaf809c3c  sw          $zero, -0x63C4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941756), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74B0u, 0x1BA194u, 0x1BA19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA19Cu;
label_1ba19c:
    // 0x1ba19c: 0xaf809c3c  sw          $zero, -0x63C4($gp)
    ctx->pc = 0x1ba19cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941756), GPR_U32(ctx, 0));
label_1ba1a0:
    // 0x1ba1a0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ba1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ba1a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ba1a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ba1a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ba1a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ba1ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ba1acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ba1b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ba1b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba1b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ba1b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba1b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1B8u;
        // 0x1ba1bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA1C0u;
}
