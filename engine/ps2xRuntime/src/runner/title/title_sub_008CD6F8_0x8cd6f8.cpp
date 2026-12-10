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

// Function: title_sub_008CD6F8
// Address: 0x8cd6f8 - 0x8cd7e0
void title_sub_008CD6F8_0x8cd6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CD6F8_0x8cd6f8");
#endif

    switch (ctx->pc) {
        case 0x8cd714u: goto label_8cd714;
        case 0x8cd74cu: goto label_8cd74c;
        case 0x8cd7b0u: goto label_8cd7b0;
        case 0x8cd7bcu: goto label_8cd7bc;
        default: break;
    }

    ctx->pc = 0x8cd6f8u;

    // 0x8cd6f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8cd6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8cd6fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cd6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cd700: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8cd700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8cd704: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8cd704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd708: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8cd708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8cd70c: 0xc233642  jal         func_8CD908
    ctx->pc = 0x8CD70Cu;
    SET_GPR_U32(ctx, 31, 0x8CD714u);
    ctx->pc = 0x8CD710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD70Cu;
    // 0x8cd710: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD908u, 0x8CD70Cu, 0x8CD714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD714u;
label_8cd714:
    // 0x8cd714: 0x8e020828  lw          $v0, 0x828($s0)
    ctx->pc = 0x8cd714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2088)));
    // 0x8cd718: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CD718u;
    {
        const bool branch_taken_0x8cd718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CD71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD718u;
        // 0x8cd71c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd718) {
            ctx->pc = 0x8CD730u;
            goto label_8cd730;
        }
    }
    ctx->pc = 0x8CD720u;
    // 0x8cd720: 0x8e02084c  lw          $v0, 0x84C($s0)
    ctx->pc = 0x8cd720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2124)));
    // 0x8cd724: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x8cd724u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x8cd728: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x8CD728u;
    {
        const bool branch_taken_0x8cd728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD728u;
        // 0x8cd72c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd728) {
            ctx->pc = 0x8CD758u;
            goto label_8cd758;
        }
    }
    ctx->pc = 0x8CD730u;
label_8cd730:
    // 0x8cd730: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x8cd730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x8cd734: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8cd734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8cd738: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cd738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd73c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8cd73cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x8cd740: 0xae000828  sw          $zero, 0x828($s0)
    ctx->pc = 0x8cd740u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
    // 0x8cd744: 0xc23355e  jal         func_8CD578
    ctx->pc = 0x8CD744u;
    SET_GPR_U32(ctx, 31, 0x8CD74Cu);
    ctx->pc = 0x8CD748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD744u;
    // 0x8cd748: 0xae03082c  sw          $v1, 0x82C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD578u, 0x8CD744u, 0x8CD74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD74Cu;
label_8cd74c:
    // 0x8cd74c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8cd74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8cd750: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8cd750u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8cd754: 0xae020848  sw          $v0, 0x848($s0)
    ctx->pc = 0x8cd754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2120), GPR_U32(ctx, 2));
label_8cd758:
    // 0x8cd758: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x8cd758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x8cd75c: 0x3c084000  lui         $t0, 0x4000
    ctx->pc = 0x8cd75cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16384 << 16));
    // 0x8cd760: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8cd760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd764: 0x2282825  or          $a1, $s1, $t0
    ctx->pc = 0x8cd764u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 8));
    // 0x8cd768: 0xae04084c  sw          $a0, 0x84C($s0)
    ctx->pc = 0x8cd768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2124), GPR_U32(ctx, 4));
    // 0x8cd76c: 0x3c02f000  lui         $v0, 0xF000
    ctx->pc = 0x8cd76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61440 << 16));
    // 0x8cd770: 0x8e060848  lw          $a2, 0x848($s0)
    ctx->pc = 0x8cd770u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2120)));
    // 0x8cd774: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x8cd774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x8cd778: 0xa23824  and         $a3, $a1, $v0
    ctx->pc = 0x8cd778u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x8cd77c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x8cd77cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x8cd780: 0x912023  subu        $a0, $a0, $s1
    ctx->pc = 0x8cd780u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x8cd784: 0xae07082c  sw          $a3, 0x82C($s0)
    ctx->pc = 0x8cd784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 7));
    // 0x8cd788: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x8cd788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x8cd78c: 0x10e20006  beq         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CD78Cu;
    {
        const bool branch_taken_0x8cd78c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x8CD790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD78Cu;
        // 0x8cd790: 0x868806  srlv        $s1, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 4) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd78c) {
            ctx->pc = 0x8CD7A8u;
            goto label_8cd7a8;
        }
    }
    ctx->pc = 0x8CD794u;
    // 0x8cd794: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x8cd794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x8cd798: 0x50e20006  beql        $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CD798u;
    {
        const bool branch_taken_0x8cd798 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cd798) {
            ctx->pc = 0x8CD79Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD798u;
            // 0x8cd79c: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD7B4u;
            goto label_8cd7b4;
        }
    }
    ctx->pc = 0x8CD7A0u;
    // 0x8cd7a0: 0x14e80003  bne         $a3, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CD7A0u;
    {
        const bool branch_taken_0x8cd7a0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 8));
        ctx->pc = 0x8CD7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD7A0u;
        // 0x8cd7a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd7a0) {
            ctx->pc = 0x8CD7B0u;
            goto label_8cd7b0;
        }
    }
    ctx->pc = 0x8CD7A8u;
label_8cd7a8:
    // 0x8cd7a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CD7A8u;
    {
        const bool branch_taken_0x8cd7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD7A8u;
        // 0x8cd7ac: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd7a8) {
            ctx->pc = 0x8CD7B4u;
            goto label_8cd7b4;
        }
    }
    ctx->pc = 0x8CD7B0u;
label_8cd7b0:
    // 0x8cd7b0: 0xae020828  sw          $v0, 0x828($s0)
    ctx->pc = 0x8cd7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 2));
label_8cd7b4:
    // 0x8cd7b4: 0xc23355e  jal         func_8CD578
    ctx->pc = 0x8CD7B4u;
    SET_GPR_U32(ctx, 31, 0x8CD7BCu);
    ctx->pc = 0x8CD7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD7B4u;
    // 0x8cd7b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD578u, 0x8CD7B4u, 0x8CD7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD7BCu;
label_8cd7bc:
    // 0x8cd7bc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8cd7bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8cd7c0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8cd7c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8cd7c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8cd7c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cd7c8: 0xae020848  sw          $v0, 0x848($s0)
    ctx->pc = 0x8cd7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2120), GPR_U32(ctx, 2));
    // 0x8cd7cc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x8cd7ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd7d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cd7d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cd7d4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8cd7d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cd7d8: 0x3e00008  jr          $ra
    ctx->pc = 0x8CD7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CD7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD7D8u;
        // 0x8cd7dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CD7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CD7E0u;
}
