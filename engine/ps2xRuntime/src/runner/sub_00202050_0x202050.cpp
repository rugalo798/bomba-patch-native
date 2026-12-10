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

// Function: sub_00202050
// Address: 0x202050 - 0x2020e0
void sub_00202050_0x202050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202050_0x202050");
#endif

    switch (ctx->pc) {
        case 0x202078u: goto label_202078;
        case 0x202080u: goto label_202080;
        case 0x202088u: goto label_202088;
        case 0x202094u: goto label_202094;
        case 0x2020a8u: goto label_2020a8;
        case 0x2020b0u: goto label_2020b0;
        case 0x2020b8u: goto label_2020b8;
        case 0x2020c8u: goto label_2020c8;
        default: break;
    }

    ctx->pc = 0x202050u;

    // 0x202050: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x202050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x202054: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x202054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x202058: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x202058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20205c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20205cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x202060: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x202060u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202064: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x202064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x202068: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x202068u;
    {
        const bool branch_taken_0x202068 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x20206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202068u;
        // 0x20206c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202068) {
            ctx->pc = 0x202080u;
            goto label_202080;
        }
    }
    ctx->pc = 0x202070u;
    // 0x202070: 0xc096bd4  jal         func_25AF50
    ctx->pc = 0x202070u;
    SET_GPR_U32(ctx, 31, 0x202078u);
    ctx->pc = 0x202074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202070u;
    // 0x202074: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AF50u, 0x202070u, 0x202078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202078u;
label_202078:
    // 0x202078: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x202078u;
    {
        const bool branch_taken_0x202078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20207Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202078u;
        // 0x20207c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202078) {
            ctx->pc = 0x2020CCu;
            goto label_2020cc;
        }
    }
    ctx->pc = 0x202080u;
label_202080:
    // 0x202080: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x202080u;
    SET_GPR_U32(ctx, 31, 0x202088u);
    ctx->pc = 0x202084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202080u;
    // 0x202084: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x202080u, 0x202088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202088u;
label_202088:
    // 0x202088: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20208c: 0xc096c64  jal         func_25B190
    ctx->pc = 0x20208Cu;
    SET_GPR_U32(ctx, 31, 0x202094u);
    ctx->pc = 0x202090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20208Cu;
    // 0x202090: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B190u, 0x20208Cu, 0x202094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202094u;
label_202094:
    // 0x202094: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x202094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x202098: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x202098u;
    {
        const bool branch_taken_0x202098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x202098) {
            ctx->pc = 0x20209Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202098u;
            // 0x20209c: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2020B0u;
            goto label_2020b0;
        }
    }
    ctx->pc = 0x2020A0u;
    // 0x2020a0: 0xc085dc8  jal         func_217720
    ctx->pc = 0x2020A0u;
    SET_GPR_U32(ctx, 31, 0x2020A8u);
    ctx->pc = 0x2020A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2020A0u;
    // 0x2020a4: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x217720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217720u, 0x2020A0u, 0x2020A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2020A8u;
label_2020a8:
    // 0x2020a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2020A8u;
    {
        const bool branch_taken_0x2020a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2020ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2020A8u;
        // 0x2020ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2020a8) {
            ctx->pc = 0x2020BCu;
            goto label_2020bc;
        }
    }
    ctx->pc = 0x2020B0u;
label_2020b0:
    // 0x2020b0: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x2020B0u;
    SET_GPR_U32(ctx, 31, 0x2020B8u);
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x2020B0u, 0x2020B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2020B8u;
label_2020b8:
    // 0x2020b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2020b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2020bc:
    // 0x2020bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2020bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2020c0: 0xc096bfc  jal         func_25AFF0
    ctx->pc = 0x2020C0u;
    SET_GPR_U32(ctx, 31, 0x2020C8u);
    ctx->pc = 0x2020C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2020C0u;
    // 0x2020c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AFF0u, 0x2020C0u, 0x2020C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2020C8u;
label_2020c8:
    // 0x2020c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2020c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2020cc:
    // 0x2020cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2020ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2020d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2020d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2020d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2020d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2020d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2020D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2020DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2020D8u;
        // 0x2020dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2020D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2020E0u;
}
