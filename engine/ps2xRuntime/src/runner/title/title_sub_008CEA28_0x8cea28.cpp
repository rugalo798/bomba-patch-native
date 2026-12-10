#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CEA28
// Address: 0x8cea28 - 0x8ceac8
void title_sub_008CEA28_0x8cea28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CEA28_0x8cea28");
#endif

    switch (ctx->pc) {
        case 0x8cea44u: goto label_8cea44;
        case 0x8cea6cu: goto label_8cea6c;
        case 0x8ceab8u: goto label_8ceab8;
        default: break;
    }

    ctx->pc = 0x8cea28u;

    // 0x8cea28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8cea28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8cea2c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8cea2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8cea30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cea30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cea34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x8cea34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cea38: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8cea38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8cea3c: 0xc043d08  jal         func_10F420
    ctx->pc = 0x8CEA3Cu;
    SET_GPR_U32(ctx, 31, 0x8CEA44u);
    ctx->pc = 0x8CEA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEA3Cu;
    // 0x8cea40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8CEA3Cu, 0x8CEA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CEA44u;
label_8cea44:
    // 0x8cea44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8cea44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cea48: 0x101f02  srl         $v1, $s0, 28
    ctx->pc = 0x8cea48u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 28));
    // 0x8cea4c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x8cea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x8cea50: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CEA50u;
    {
        const bool branch_taken_0x8cea50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEA50u;
        // 0x8cea54: 0x3c020fff  lui         $v0, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cea50) {
            ctx->pc = 0x8CEA6Cu;
            goto label_8cea6c;
        }
    }
    ctx->pc = 0x8CEA58u;
    // 0x8cea58: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x8cea58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x8cea5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8cea5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8cea60: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x8cea60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x8cea64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8CEA64u;
    {
        const bool branch_taken_0x8cea64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CEA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEA64u;
        // 0x8cea68: 0x2038025  or          $s0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cea64) {
            ctx->pc = 0x8CEA74u;
            goto label_8cea74;
        }
    }
    ctx->pc = 0x8CEA6Cu;
label_8cea6c:
    // 0x8cea6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8cea6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8cea70: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x8cea70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_8cea74:
    // 0x8cea74: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cea74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cea78: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8cea78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8cea7c: 0x3442b010  ori         $v0, $v0, 0xB010
    ctx->pc = 0x8cea7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45072);
    // 0x8cea80: 0x3463b020  ori         $v1, $v1, 0xB020
    ctx->pc = 0x8cea80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45088);
    // 0x8cea84: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x8cea84u;
    runtime->Store32(rdram, ctx, 0x1000B010u, GPR_U32(ctx, 16));
    // 0x8cea88: 0x112103  sra         $a0, $s1, 4
    ctx->pc = 0x8cea88u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 17), 4));
    // 0x8cea8c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x8cea8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x8cea90: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cea90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cea94: 0x3442b000  ori         $v0, $v0, 0xB000
    ctx->pc = 0x8cea94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x8cea98: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x8cea98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8cea9c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8cea9cu;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 3));
    // 0x8ceaa0: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CEAA0u;
    {
        const bool branch_taken_0x8ceaa0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CEAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEAA0u;
        // 0x8ceaa4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ceaa0) {
            ctx->pc = 0x8CEAB8u;
            goto label_8ceab8;
        }
    }
    ctx->pc = 0x8CEAA8u;
    // 0x8ceaa8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8ceaa8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8ceaac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8ceaacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8ceab0: 0x8043d1c  j           func_10F470
    ctx->pc = 0x8CEAB0u;
    ctx->pc = 0x8CEAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CEAB0u;
    // 0x8ceab4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8CEAB0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x8CEAB8u;
label_8ceab8:
    // 0x8ceab8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8ceab8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8ceabc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8ceabcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8ceac0: 0x3e00008  jr          $ra
    ctx->pc = 0x8CEAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CEAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEAC0u;
        // 0x8ceac4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CEAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CEAC8u;
}
