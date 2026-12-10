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

// Function: sub_002178A0
// Address: 0x2178a0 - 0x217930
void sub_002178A0_0x2178a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002178A0_0x2178a0");
#endif

    switch (ctx->pc) {
        case 0x2178d4u: goto label_2178d4;
        case 0x2178f4u: goto label_2178f4;
        case 0x21790cu: goto label_21790c;
        case 0x217918u: goto label_217918;
        default: break;
    }

    ctx->pc = 0x2178a0u;

    // 0x2178a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2178a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2178a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2178a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2178a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2178a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2178ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2178acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2178b0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x2178b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2178b4: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x2178b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2178b8: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2178B8u;
    {
        const bool branch_taken_0x2178b8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2178BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2178B8u;
        // 0x2178bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2178b8) {
            ctx->pc = 0x2178F4u;
            goto label_2178f4;
        }
    }
    ctx->pc = 0x2178C0u;
    // 0x2178c0: 0x286100ca  slti        $at, $v1, 0xCA
    ctx->pc = 0x2178c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2178c4: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2178C4u;
    {
        const bool branch_taken_0x2178c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2178c4) {
            ctx->pc = 0x2178F4u;
            goto label_2178f4;
        }
    }
    ctx->pc = 0x2178CCu;
    // 0x2178cc: 0xc086e24  jal         func_21B890
    ctx->pc = 0x2178CCu;
    SET_GPR_U32(ctx, 31, 0x2178D4u);
    ctx->pc = 0x21B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B890u, 0x2178CCu, 0x2178D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2178D4u;
label_2178d4:
    // 0x2178d4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2178D4u;
    {
        const bool branch_taken_0x2178d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2178d4) {
            ctx->pc = 0x217918u;
            goto label_217918;
        }
    }
    ctx->pc = 0x2178DCu;
    // 0x2178dc: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2178dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2178e0: 0x2403016c  addiu       $v1, $zero, 0x16C
    ctx->pc = 0x2178e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
    // 0x2178e4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x2178e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2178e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2178e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2178ec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2178ECu;
    {
        const bool branch_taken_0x2178ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2178F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2178ECu;
        // 0x2178f0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2178ec) {
            ctx->pc = 0x21791Cu;
            goto label_21791c;
        }
    }
    ctx->pc = 0x2178F4u;
label_2178f4:
    // 0x2178f4: 0x2463fedb  addiu       $v1, $v1, -0x125
    ctx->pc = 0x2178f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967003));
    // 0x2178f8: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x2178f8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2178fc: 0x1020fff5  beqz        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x2178FCu;
    {
        const bool branch_taken_0x2178fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2178fc) {
            ctx->pc = 0x2178D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2178d4;
        }
    }
    ctx->pc = 0x217904u;
    // 0x217904: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x217904u;
    SET_GPR_U32(ctx, 31, 0x21790Cu);
    ctx->pc = 0x217908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217904u;
    // 0x217908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x217904u, 0x21790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21790Cu;
label_21790c:
    // 0x21790c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x21790cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x217910: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x217910u;
    {
        const bool branch_taken_0x217910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217910u;
        // 0x217914: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217910) {
            ctx->pc = 0x2178D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2178d4;
        }
    }
    ctx->pc = 0x217918u;
label_217918:
    // 0x217918: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x217918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21791c:
    // 0x21791c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21791cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217920: 0x3e00008  jr          $ra
    ctx->pc = 0x217920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217920u;
        // 0x217924: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217928u;
    // 0x217928: 0x0  nop
    ctx->pc = 0x217928u;
    // NOP
    // 0x21792c: 0x0  nop
    ctx->pc = 0x21792cu;
    // NOP
    ctx->pc = 0x217930u;
}
