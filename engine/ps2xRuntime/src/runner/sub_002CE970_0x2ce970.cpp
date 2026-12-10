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

// Function: sub_002CE970
// Address: 0x2ce970 - 0x2cea20
void sub_002CE970_0x2ce970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CE970_0x2ce970");
#endif

    switch (ctx->pc) {
        case 0x2ce998u: goto label_2ce998;
        case 0x2ce9c8u: goto label_2ce9c8;
        case 0x2ce9dcu: goto label_2ce9dc;
        case 0x2ce9f8u: goto label_2ce9f8;
        default: break;
    }

    ctx->pc = 0x2ce970u;

    // 0x2ce970: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ce970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ce974: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ce974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ce978: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ce978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ce97c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ce97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ce980: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ce980u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce984: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ce984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ce988: 0x1240001f  beqz        $s2, . + 4 + (0x1F << 2)
    ctx->pc = 0x2CE988u;
    {
        const bool branch_taken_0x2ce988 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE988u;
        // 0x2ce98c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce988) {
            ctx->pc = 0x2CEA08u;
            goto label_2cea08;
        }
    }
    ctx->pc = 0x2CE990u;
    // 0x2ce990: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CE990u;
    SET_GPR_U32(ctx, 31, 0x2CE998u);
    ctx->pc = 0x2CE994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE990u;
    // 0x2ce994: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CE990u, 0x2CE998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE998u;
label_2ce998:
    // 0x2ce998: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x2ce998u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2ce99c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ce99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce9a0: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2CE9A0u;
    {
        const bool branch_taken_0x2ce9a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ce9a0) {
            ctx->pc = 0x2CEA08u;
            goto label_2cea08;
        }
    }
    ctx->pc = 0x2CE9A8u;
    // 0x2ce9a8: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x2ce9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x2ce9ac: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x2ce9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2ce9b0: 0x8c637290  lw          $v1, 0x7290($v1)
    ctx->pc = 0x2ce9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3D7290u));
    // 0x2ce9b4: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x2ce9b4u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2ce9b8: 0x1810  mfhi        $v1
    ctx->pc = 0x2ce9b8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2ce9bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ce9bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce9c0: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x2ce9c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2ce9c4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2ce9c4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_2ce9c8:
    // 0x2ce9c8: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x2ce9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2ce9cc: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2CE9CCu;
    {
        const bool branch_taken_0x2ce9cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce9cc) {
            ctx->pc = 0x2CE9F8u;
            goto label_2ce9f8;
        }
    }
    ctx->pc = 0x2CE9D4u;
    // 0x2ce9d4: 0xc073800  jal         func_1CE000
    ctx->pc = 0x2CE9D4u;
    SET_GPR_U32(ctx, 31, 0x2CE9DCu);
    ctx->pc = 0x2CE9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE9D4u;
    // 0x2ce9d8: 0x8c640048  lw          $a0, 0x48($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE000u, 0x2CE9D4u, 0x2CE9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE9DCu;
label_2ce9dc:
    // 0x2ce9dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2ce9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ce9e0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CE9E0u;
    {
        const bool branch_taken_0x2ce9e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ce9e0) {
            ctx->pc = 0x2CE9F8u;
            goto label_2ce9f8;
        }
    }
    ctx->pc = 0x2CE9E8u;
    // 0x2ce9e8: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x2ce9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2ce9ec: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2ce9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2ce9f0: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2CE9F0u;
    SET_GPR_U32(ctx, 31, 0x2CE9F8u);
    ctx->pc = 0x2CE9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE9F0u;
    // 0x2ce9f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2CE9F0u, 0x2CE9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE9F8u;
label_2ce9f8:
    // 0x2ce9f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ce9f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ce9fc: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x2ce9fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cea00: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2CEA00u;
    {
        const bool branch_taken_0x2cea00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CEA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEA00u;
        // 0x2cea04: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cea00) {
            ctx->pc = 0x2CE9C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ce9c8;
        }
    }
    ctx->pc = 0x2CEA08u;
label_2cea08:
    // 0x2cea08: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2cea08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cea0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cea0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cea10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cea10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cea14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cea14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cea18: 0x3e00008  jr          $ra
    ctx->pc = 0x2CEA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CEA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEA18u;
        // 0x2cea1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CEA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CEA20u;
}
