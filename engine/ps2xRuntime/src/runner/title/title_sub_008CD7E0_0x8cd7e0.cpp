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

// Function: title_sub_008CD7E0
// Address: 0x8cd7e0 - 0x8cd908
void title_sub_008CD7E0_0x8cd7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CD7E0_0x8cd7e0");
#endif

    switch (ctx->pc) {
        case 0x8cd818u: goto label_8cd818;
        case 0x8cd838u: goto label_8cd838;
        case 0x8cd870u: goto label_8cd870;
        case 0x8cd88cu: goto label_8cd88c;
        case 0x8cd8d0u: goto label_8cd8d0;
        case 0x8cd8dcu: goto label_8cd8dc;
        default: break;
    }

    ctx->pc = 0x8cd7e0u;

    // 0x8cd7e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8cd7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8cd7e4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8cd7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8cd7e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cd7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cd7ec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8cd7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8cd7f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8cd7f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd7f4: 0x8e020828  lw          $v0, 0x828($s0)
    ctx->pc = 0x8cd7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2088)));
    // 0x8cd7f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CD7F8u;
    {
        const bool branch_taken_0x8cd7f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CD7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD7F8u;
        // 0x8cd7fc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd7f8) {
            ctx->pc = 0x8CD810u;
            goto label_8cd810;
        }
    }
    ctx->pc = 0x8CD800u;
    // 0x8cd800: 0x8e02084c  lw          $v0, 0x84C($s0)
    ctx->pc = 0x8cd800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2124)));
    // 0x8cd804: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x8cd804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x8cd808: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x8CD808u;
    {
        const bool branch_taken_0x8cd808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd808) {
            ctx->pc = 0x8CD80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD808u;
            // 0x8cd80c: 0x8e030848  lw          $v1, 0x848($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2120)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD850u;
            goto label_8cd850;
        }
    }
    ctx->pc = 0x8CD810u;
label_8cd810:
    // 0x8cd810: 0xc233642  jal         func_8CD908
    ctx->pc = 0x8CD810u;
    SET_GPR_U32(ctx, 31, 0x8CD818u);
    ctx->pc = 0x8CD814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD810u;
    // 0x8cd814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD908u, 0x8CD810u, 0x8CD818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD818u;
label_8cd818:
    // 0x8cd818: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cd818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd81c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x8cd81cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x8cd820: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8cd820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8cd824: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cd824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd828: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8cd828u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    // 0x8cd82c: 0xae000828  sw          $zero, 0x828($s0)
    ctx->pc = 0x8cd82cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
    // 0x8cd830: 0xc23355e  jal         func_8CD578
    ctx->pc = 0x8CD830u;
    SET_GPR_U32(ctx, 31, 0x8CD838u);
    ctx->pc = 0x8CD834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD830u;
    // 0x8cd834: 0xae03082c  sw          $v1, 0x82C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD578u, 0x8CD830u, 0x8CD838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD838u;
label_8cd838:
    // 0x8cd838: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8cd838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8cd83c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8cd83cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8cd840: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x8cd840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x8cd844: 0xae020848  sw          $v0, 0x848($s0)
    ctx->pc = 0x8cd844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2120), GPR_U32(ctx, 2));
    // 0x8cd848: 0xae03084c  sw          $v1, 0x84C($s0)
    ctx->pc = 0x8cd848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2124), GPR_U32(ctx, 3));
    // 0x8cd84c: 0x8e030848  lw          $v1, 0x848($s0)
    ctx->pc = 0x8cd84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2120)));
label_8cd850:
    // 0x8cd850: 0x111023  negu        $v0, $s1
    ctx->pc = 0x8cd850u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    // 0x8cd854: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8cd854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cd858: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8cd858u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cd85c: 0x431006  srlv        $v0, $v1, $v0
    ctx->pc = 0x8cd85cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x8cd860: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cd860u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cd864: 0x3e00008  jr          $ra
    ctx->pc = 0x8CD864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CD868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD864u;
        // 0x8cd868: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CD864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CD86Cu;
    // 0x8cd86c: 0x0  nop
    ctx->pc = 0x8cd86cu;
    // NOP
label_8cd870:
    // 0x8cd870: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8cd870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8cd874: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8cd874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8cd878: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cd878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cd87c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8cd87cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd880: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8cd880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8cd884: 0xc233642  jal         func_8CD908
    ctx->pc = 0x8CD884u;
    SET_GPR_U32(ctx, 31, 0x8CD88Cu);
    ctx->pc = 0x8CD888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD884u;
    // 0x8cd888: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD908u, 0x8CD884u, 0x8CD88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD88Cu;
label_8cd88c:
    // 0x8cd88c: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x8cd88cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x8cd890: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cd890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd894: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x8cd894u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x8cd898: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8cd898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8cd89c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x8cd89cu;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 16));
    // 0x8cd8a0: 0x3c03f000  lui         $v1, 0xF000
    ctx->pc = 0x8cd8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61440 << 16));
    // 0x8cd8a4: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x8cd8a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x8cd8a8: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x8cd8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x8cd8ac: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CD8ACu;
    {
        const bool branch_taken_0x8cd8ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x8CD8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD8ACu;
        // 0x8cd8b0: 0xae30082c  sw          $s0, 0x82C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd8ac) {
            ctx->pc = 0x8CD8C8u;
            goto label_8cd8c8;
        }
    }
    ctx->pc = 0x8CD8B4u;
    // 0x8cd8b4: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x8cd8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x8cd8b8: 0x52020006  beql        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CD8B8u;
    {
        const bool branch_taken_0x8cd8b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cd8b8) {
            ctx->pc = 0x8CD8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD8B8u;
            // 0x8cd8bc: 0xae200828  sw          $zero, 0x828($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD8D4u;
            goto label_8cd8d4;
        }
    }
    ctx->pc = 0x8CD8C0u;
    // 0x8cd8c0: 0x16040003  bne         $s0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CD8C0u;
    {
        const bool branch_taken_0x8cd8c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x8CD8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD8C0u;
        // 0x8cd8c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd8c0) {
            ctx->pc = 0x8CD8D0u;
            goto label_8cd8d0;
        }
    }
    ctx->pc = 0x8CD8C8u;
label_8cd8c8:
    // 0x8cd8c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CD8C8u;
    {
        const bool branch_taken_0x8cd8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD8C8u;
        // 0x8cd8cc: 0xae200828  sw          $zero, 0x828($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd8c8) {
            ctx->pc = 0x8CD8D4u;
            goto label_8cd8d4;
        }
    }
    ctx->pc = 0x8CD8D0u;
label_8cd8d0:
    // 0x8cd8d0: 0xae220828  sw          $v0, 0x828($s1)
    ctx->pc = 0x8cd8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 2));
label_8cd8d4:
    // 0x8cd8d4: 0xc23355e  jal         func_8CD578
    ctx->pc = 0x8CD8D4u;
    SET_GPR_U32(ctx, 31, 0x8CD8DCu);
    ctx->pc = 0x8CD8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD8D4u;
    // 0x8cd8d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD578u, 0x8CD8D4u, 0x8CD8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD8DCu;
label_8cd8dc:
    // 0x8cd8dc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8cd8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8cd8e0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8cd8e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8cd8e4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x8cd8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x8cd8e8: 0xae23084c  sw          $v1, 0x84C($s1)
    ctx->pc = 0x8cd8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 3));
    // 0x8cd8ec: 0xae220848  sw          $v0, 0x848($s1)
    ctx->pc = 0x8cd8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
    // 0x8cd8f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8cd8f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cd8f4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8cd8f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cd8f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cd8f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cd8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x8CD8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CD900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD8FCu;
        // 0x8cd900: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CD8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CD904u;
    // 0x8cd904: 0x0  nop
    ctx->pc = 0x8cd904u;
    // NOP
    ctx->pc = 0x8cd908u;
}
