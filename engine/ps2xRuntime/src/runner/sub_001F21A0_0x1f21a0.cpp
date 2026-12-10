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

// Function: sub_001F21A0
// Address: 0x1f21a0 - 0x1f2260
void sub_001F21A0_0x1f21a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F21A0_0x1f21a0");
#endif

    switch (ctx->pc) {
        case 0x1f21b8u: goto label_1f21b8;
        case 0x1f2200u: goto label_1f2200;
        case 0x1f2208u: goto label_1f2208;
        case 0x1f2210u: goto label_1f2210;
        case 0x1f2218u: goto label_1f2218;
        case 0x1f2228u: goto label_1f2228;
        case 0x1f2230u: goto label_1f2230;
        case 0x1f2238u: goto label_1f2238;
        case 0x1f2240u: goto label_1f2240;
        case 0x1f2248u: goto label_1f2248;
        default: break;
    }

    ctx->pc = 0x1f21a0u;

    // 0x1f21a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f21a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f21a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f21a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f21a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f21a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f21ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f21acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f21b0: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F21B0u;
    SET_GPR_U32(ctx, 31, 0x1F21B8u);
    ctx->pc = 0x1F21B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F21B0u;
    // 0x1f21b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F21B0u, 0x1F21B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F21B8u;
label_1f21b8:
    // 0x1f21b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f21b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f21bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1f21bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f21c0: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1F21C0u;
    {
        const bool branch_taken_0x1f21c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f21c0) {
            ctx->pc = 0x1F2248u;
            goto label_1f2248;
        }
    }
    ctx->pc = 0x1F21C8u;
    // 0x1f21c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f21c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f21cc: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F21CCu;
    {
        const bool branch_taken_0x1f21cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f21cc) {
            ctx->pc = 0x1F2238u;
            goto label_1f2238;
        }
    }
    ctx->pc = 0x1F21D4u;
    // 0x1f21d4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f21d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f21d8: 0x10640013  beq         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F21D8u;
    {
        const bool branch_taken_0x1f21d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f21d8) {
            ctx->pc = 0x1F2228u;
            goto label_1f2228;
        }
    }
    ctx->pc = 0x1F21E0u;
    // 0x1f21e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f21e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f21e4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F21E4u;
    {
        const bool branch_taken_0x1f21e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f21e4) {
            ctx->pc = 0x1F2210u;
            goto label_1f2210;
        }
    }
    ctx->pc = 0x1F21ECu;
    // 0x1f21ec: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F21ECu;
    {
        const bool branch_taken_0x1f21ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f21ec) {
            ctx->pc = 0x1F2200u;
            goto label_1f2200;
        }
    }
    ctx->pc = 0x1F21F4u;
    // 0x1f21f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f21f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f21f8: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F21F8u;
    SET_GPR_U32(ctx, 31, 0x1F2200u);
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F21F8u, 0x1F2200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2200u;
label_1f2200:
    // 0x1f2200: 0xc099d68  jal         func_2675A0
    ctx->pc = 0x1F2200u;
    SET_GPR_U32(ctx, 31, 0x1F2208u);
    ctx->pc = 0x2675A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2675A0u, 0x1F2200u, 0x1F2208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2208u;
label_1f2208:
    // 0x1f2208: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2208u;
    SET_GPR_U32(ctx, 31, 0x1F2210u);
    ctx->pc = 0x1F220Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2208u;
    // 0x1f220c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2208u, 0x1F2210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2210u;
label_1f2210:
    // 0x1f2210: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x1F2210u;
    SET_GPR_U32(ctx, 31, 0x1F2218u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x1F2210u, 0x1F2218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2218u;
label_1f2218:
    // 0x1f2218: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F2218u;
    {
        const bool branch_taken_0x1f2218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2218) {
            ctx->pc = 0x1F224Cu;
            goto label_1f224c;
        }
    }
    ctx->pc = 0x1F2220u;
    // 0x1f2220: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2220u;
    SET_GPR_U32(ctx, 31, 0x1F2228u);
    ctx->pc = 0x1F2224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2220u;
    // 0x1f2224: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2220u, 0x1F2228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2228u;
label_1f2228:
    // 0x1f2228: 0xc099cf8  jal         func_2673E0
    ctx->pc = 0x1F2228u;
    SET_GPR_U32(ctx, 31, 0x1F2230u);
    ctx->pc = 0x2673E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2673E0u, 0x1F2228u, 0x1F2230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2230u;
label_1f2230:
    // 0x1f2230: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2230u;
    SET_GPR_U32(ctx, 31, 0x1F2238u);
    ctx->pc = 0x1F2234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2230u;
    // 0x1f2234: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2230u, 0x1F2238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2238u;
label_1f2238:
    // 0x1f2238: 0xc099cbc  jal         func_2672F0
    ctx->pc = 0x1F2238u;
    SET_GPR_U32(ctx, 31, 0x1F2240u);
    ctx->pc = 0x2672F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2672F0u, 0x1F2238u, 0x1F2240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2240u;
label_1f2240:
    // 0x1f2240: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2240u;
    SET_GPR_U32(ctx, 31, 0x1F2248u);
    ctx->pc = 0x1F2244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2240u;
    // 0x1f2244: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2240u, 0x1F2248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2248u;
label_1f2248:
    // 0x1f2248: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1f2248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f224c:
    // 0x1f224c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f224cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2250: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f2250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2254: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f2254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2258: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2258u;
        // 0x1f225c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2260u;
}
