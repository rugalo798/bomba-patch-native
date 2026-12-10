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

// Function: sub_00175070
// Address: 0x175070 - 0x175170
void sub_00175070_0x175070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175070_0x175070");
#endif

    switch (ctx->pc) {
        case 0x175134u: goto label_175134;
        case 0x175148u: goto label_175148;
        default: break;
    }

    ctx->pc = 0x175070u;

    // 0x175070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x175070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x175074: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x175074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x175078: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x175078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x17507c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x17507cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175080: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x175080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x175084: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x175084u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175088: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x175088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x17508c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x17508cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175090: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x175090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x175094: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x175094u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x175098: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x175098u;
    {
        const bool branch_taken_0x175098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175098u;
        // 0x17509c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175098) {
            ctx->pc = 0x1750C8u;
            goto label_1750c8;
        }
    }
    ctx->pc = 0x1750A0u;
    // 0x1750a0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1750a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1750a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1750a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1750a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1750a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1750ac: 0x2484e900  addiu       $a0, $a0, -0x1700
    ctx->pc = 0x1750acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961408));
    // 0x1750b0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1750b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1750b4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1750b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1750b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1750b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1750bc: 0x805d2da  j           func_174B68
    ctx->pc = 0x1750BCu;
    ctx->pc = 0x1750C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1750BCu;
    // 0x1750c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174B68u;
    sub_00174B68_0x174b68(rdram, ctx, runtime); return;
    ctx->pc = 0x1750C4u;
    // 0x1750c4: 0x0  nop
    ctx->pc = 0x1750c4u;
    // NOP
label_1750c8:
    // 0x1750c8: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1750C8u;
    {
        const bool branch_taken_0x1750c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1750CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1750C8u;
        // 0x1750cc: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1750c8) {
            ctx->pc = 0x1750F8u;
            goto label_1750f8;
        }
    }
    ctx->pc = 0x1750D0u;
    // 0x1750d0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1750d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1750d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1750d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1750d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1750d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1750dc: 0x2484e928  addiu       $a0, $a0, -0x16D8
    ctx->pc = 0x1750dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961448));
    // 0x1750e0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1750e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1750e4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1750e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1750e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1750e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1750ec: 0x805d2da  j           func_174B68
    ctx->pc = 0x1750ECu;
    ctx->pc = 0x1750F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1750ECu;
    // 0x1750f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174B68u;
    sub_00174B68_0x174b68(rdram, ctx, runtime); return;
    ctx->pc = 0x1750F4u;
    // 0x1750f4: 0x0  nop
    ctx->pc = 0x1750f4u;
    // NOP
label_1750f8:
    // 0x1750f8: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1750f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1750fc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1750fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x175100: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x175100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x175104: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x175104u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x175108: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x175108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x17510c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17510cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x175110: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x175110u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x175114: 0x261007a0  addiu       $s0, $s0, 0x7A0
    ctx->pc = 0x175114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1952));
    // 0x175118: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x175118u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x17511c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x17511cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x175120: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x175120u;
    {
        const bool branch_taken_0x175120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x175120) {
            ctx->pc = 0x175124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x175120u;
            // 0x175124: 0xae120000  sw          $s2, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x175138u;
            goto label_175138;
        }
    }
    ctx->pc = 0x175128u;
    // 0x175128: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x175128u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x17512c: 0xc05d2da  jal         func_174B68
    ctx->pc = 0x17512Cu;
    SET_GPR_U32(ctx, 31, 0x175134u);
    ctx->pc = 0x175130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17512Cu;
    // 0x175130: 0x2484e950  addiu       $a0, $a0, -0x16B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174B68u, 0x17512Cu, 0x175134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175134u;
label_175134:
    // 0x175134: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x175134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
label_175138:
    // 0x175138: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x175138u;
    {
        const bool branch_taken_0x175138 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x17513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175138u;
        // 0x17513c: 0xae130004  sw          $s3, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175138) {
            ctx->pc = 0x175148u;
            goto label_175148;
        }
    }
    ctx->pc = 0x175140u;
    // 0x175140: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x175140u;
    {
        const bool branch_taken_0x175140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175140u;
        // 0x175144: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175140) {
            ctx->pc = 0x175154u;
            goto label_175154;
        }
    }
    ctx->pc = 0x175148u;
label_175148:
    // 0x175148: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x175148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x17514c: 0x2442e880  addiu       $v0, $v0, -0x1780
    ctx->pc = 0x17514cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961280));
    // 0x175150: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x175150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_175154:
    // 0x175154: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x175154u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175158: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x175158u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17515c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x17515cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x175160: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x175160u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x175164: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x175164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x175168: 0x3e00008  jr          $ra
    ctx->pc = 0x175168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175168u;
        // 0x17516c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175170u;
}
