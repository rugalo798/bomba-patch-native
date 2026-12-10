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

// Function: sub_00132280
// Address: 0x132280 - 0x132320
void sub_00132280_0x132280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132280_0x132280");
#endif

    switch (ctx->pc) {
        case 0x1322b0u: goto label_1322b0;
        case 0x1322b8u: goto label_1322b8;
        case 0x1322d8u: goto label_1322d8;
        case 0x1322e8u: goto label_1322e8;
        case 0x1322f0u: goto label_1322f0;
        case 0x132300u: goto label_132300;
        case 0x132308u: goto label_132308;
        default: break;
    }

    ctx->pc = 0x132280u;

    // 0x132280: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x132280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x132284: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x132284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x132288: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x132288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13228c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13228cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x132290: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x132290u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132294: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x132294u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132298: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x132298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13229c: 0x3222003f  andi        $v0, $s1, 0x3F
    ctx->pc = 0x13229cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)63);
    // 0x1322a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1322A0u;
    {
        const bool branch_taken_0x1322a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1322A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322A0u;
        // 0x1322a4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1322a0) {
            ctx->pc = 0x1322B0u;
            goto label_1322b0;
        }
    }
    ctx->pc = 0x1322A8u;
    // 0x1322a8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1322A8u;
    {
        const bool branch_taken_0x1322a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1322ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322A8u;
        // 0x1322ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1322a8) {
            ctx->pc = 0x132308u;
            goto label_132308;
        }
    }
    ctx->pc = 0x1322B0u;
label_1322b0:
    // 0x1322b0: 0xc041578  jal         func_1055E0
    ctx->pc = 0x1322B0u;
    SET_GPR_U32(ctx, 31, 0x1322B8u);
    ctx->pc = 0x1322B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1322B0u;
    // 0x1322b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x1322B0u, 0x1322B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1322B8u;
label_1322b8:
    // 0x1322b8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1322b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1322bc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1322BCu;
    {
        const bool branch_taken_0x1322bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1322bc) {
            ctx->pc = 0x1322F0u;
            goto label_1322f0;
        }
    }
    ctx->pc = 0x1322C4u;
    // 0x1322c4: 0x1022c3  sra         $a0, $s0, 11
    ctx->pc = 0x1322c4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 11));
    // 0x1322c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1322c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1322cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1322ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1322d0: 0xc0453c8  jal         func_114F20
    ctx->pc = 0x1322D0u;
    SET_GPR_U32(ctx, 31, 0x1322D8u);
    ctx->pc = 0x1322D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1322D0u;
    // 0x1322d4: 0x27a7004c  addiu       $a3, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114F20u, 0x1322D0u, 0x1322D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1322D8u;
label_1322d8:
    // 0x1322d8: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x1322d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1322dc: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1322DCu;
    {
        const bool branch_taken_0x1322dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1322E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322DCu;
        // 0x1322e0: 0x212c0  sll         $v0, $v0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1322dc) {
            ctx->pc = 0x132308u;
            goto label_132308;
        }
    }
    ctx->pc = 0x1322E4u;
    // 0x1322e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1322e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1322e8:
    // 0x1322e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1322E8u;
    {
        const bool branch_taken_0x1322e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1322ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322E8u;
        // 0x1322ec: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1322e8) {
            ctx->pc = 0x13230Cu;
            goto label_13230c;
        }
    }
    ctx->pc = 0x1322F0u;
label_1322f0:
    // 0x1322f0: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x1322f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1322f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1322f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1322f8: 0xc042b4c  jal         func_10AD30
    ctx->pc = 0x1322F8u;
    SET_GPR_U32(ctx, 31, 0x132300u);
    ctx->pc = 0x1322FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1322F8u;
    // 0x1322fc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AD30u, 0x1322F8u, 0x132300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132300u;
label_132300:
    // 0x132300: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x132300u;
    {
        const bool branch_taken_0x132300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132300) {
            ctx->pc = 0x1322E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1322e8;
        }
    }
    ctx->pc = 0x132308u;
label_132308:
    // 0x132308: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x132308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_13230c:
    // 0x13230c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13230cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x132310: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x132310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x132314: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x132314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132318: 0x3e00008  jr          $ra
    ctx->pc = 0x132318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132318u;
        // 0x13231c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132320u;
}
