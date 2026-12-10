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

// Function: sub_0031A670
// Address: 0x31a670 - 0x31a750
void sub_0031A670_0x31a670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031A670_0x31a670");
#endif

    switch (ctx->pc) {
        case 0x31a698u: goto label_31a698;
        case 0x31a6ccu: goto label_31a6cc;
        case 0x31a6d4u: goto label_31a6d4;
        case 0x31a6e0u: goto label_31a6e0;
        case 0x31a6e8u: goto label_31a6e8;
        case 0x31a714u: goto label_31a714;
        case 0x31a71cu: goto label_31a71c;
        case 0x31a724u: goto label_31a724;
        case 0x31a72cu: goto label_31a72c;
        default: break;
    }

    ctx->pc = 0x31a670u;

    // 0x31a670: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31a670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x31a674: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x31a674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x31a678: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31a678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31a67c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31a67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31a680: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31a680u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a684: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31a684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31a688: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x31a688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a68c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x31a68cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a690: 0xc0c2700  jal         func_309C00
    ctx->pc = 0x31A690u;
    SET_GPR_U32(ctx, 31, 0x31A698u);
    ctx->pc = 0x31A694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A690u;
    // 0x31a694: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C00u, 0x31A690u, 0x31A698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A698u;
label_31a698:
    // 0x31a698: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x31A698u;
    {
        const bool branch_taken_0x31a698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a698) {
            ctx->pc = 0x31A6CCu;
            goto label_31a6cc;
        }
    }
    ctx->pc = 0x31A6A0u;
    // 0x31a6a0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x31a6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x31a6a4: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x31A6A4u;
    {
        const bool branch_taken_0x31a6a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x31a6a4) {
            ctx->pc = 0x31A6E0u;
            goto label_31a6e0;
        }
    }
    ctx->pc = 0x31A6ACu;
    // 0x31a6ac: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x31a6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x31a6b0: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x31A6B0u;
    {
        const bool branch_taken_0x31a6b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x31a6b0) {
            ctx->pc = 0x31A6D4u;
            goto label_31a6d4;
        }
    }
    ctx->pc = 0x31A6B8u;
    // 0x31a6b8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x31a6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x31a6bc: 0x16420008  bne         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x31A6BCu;
    {
        const bool branch_taken_0x31a6bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x31a6bc) {
            ctx->pc = 0x31A6E0u;
            goto label_31a6e0;
        }
    }
    ctx->pc = 0x31A6C4u;
    // 0x31a6c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x31A6C4u;
    {
        const bool branch_taken_0x31a6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A6C4u;
        // 0x31a6c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a6c4) {
            ctx->pc = 0x31A6D8u;
            goto label_31a6d8;
        }
    }
    ctx->pc = 0x31A6CCu;
label_31a6cc:
    // 0x31a6cc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x31A6CCu;
    {
        const bool branch_taken_0x31a6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A6CCu;
        // 0x31a6d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a6cc) {
            ctx->pc = 0x31A734u;
            goto label_31a734;
        }
    }
    ctx->pc = 0x31A6D4u;
label_31a6d4:
    // 0x31a6d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31a6d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31a6d8:
    // 0x31a6d8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x31A6D8u;
    {
        const bool branch_taken_0x31a6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A6D8u;
        // 0x31a6dc: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a6d8) {
            ctx->pc = 0x31A738u;
            goto label_31a738;
        }
    }
    ctx->pc = 0x31A6E0u;
label_31a6e0:
    // 0x31a6e0: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x31A6E0u;
    SET_GPR_U32(ctx, 31, 0x31A6E8u);
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x31A6E0u, 0x31A6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A6E8u;
label_31a6e8:
    // 0x31a6e8: 0x28430055  slti        $v1, $v0, 0x55
    ctx->pc = 0x31a6e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x31a6ec: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x31A6ECu;
    {
        const bool branch_taken_0x31a6ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a6ec) {
            ctx->pc = 0x31A714u;
            goto label_31a714;
        }
    }
    ctx->pc = 0x31A6F4u;
    // 0x31a6f4: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x31a6f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x31a6f8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x31A6F8u;
    {
        const bool branch_taken_0x31a6f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a6f8) {
            ctx->pc = 0x31A71Cu;
            goto label_31a71c;
        }
    }
    ctx->pc = 0x31A700u;
    // 0x31a700: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31a700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31a704: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x31A704u;
    {
        const bool branch_taken_0x31a704 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x31a704) {
            ctx->pc = 0x31A734u;
            goto label_31a734;
        }
    }
    ctx->pc = 0x31A70Cu;
    // 0x31a70c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x31A70Cu;
    {
        const bool branch_taken_0x31a70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a70c) {
            ctx->pc = 0x31A724u;
            goto label_31a724;
        }
    }
    ctx->pc = 0x31A714u;
label_31a714:
    // 0x31a714: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x31A714u;
    {
        const bool branch_taken_0x31a714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A714u;
        // 0x31a718: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a714) {
            ctx->pc = 0x31A734u;
            goto label_31a734;
        }
    }
    ctx->pc = 0x31A71Cu;
label_31a71c:
    // 0x31a71c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x31A71Cu;
    {
        const bool branch_taken_0x31a71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A71Cu;
        // 0x31a720: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a71c) {
            ctx->pc = 0x31A734u;
            goto label_31a734;
        }
    }
    ctx->pc = 0x31A724u;
label_31a724:
    // 0x31a724: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x31A724u;
    SET_GPR_U32(ctx, 31, 0x31A72Cu);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x31A724u, 0x31A72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A72Cu;
label_31a72c:
    // 0x31a72c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31a72cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31a730: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31a730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31a734:
    // 0x31a734: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x31a734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_31a738:
    // 0x31a738: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31a738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31a73c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31a73cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31a740: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31a740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31a744: 0x3e00008  jr          $ra
    ctx->pc = 0x31A744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A744u;
        // 0x31a748: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A74Cu;
    // 0x31a74c: 0x0  nop
    ctx->pc = 0x31a74cu;
    // NOP
    ctx->pc = 0x31a750u;
}
