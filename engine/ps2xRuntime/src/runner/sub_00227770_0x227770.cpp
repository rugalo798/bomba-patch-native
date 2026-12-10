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

// Function: sub_00227770
// Address: 0x227770 - 0x227820
void sub_00227770_0x227770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227770_0x227770");
#endif

    switch (ctx->pc) {
        case 0x2277b8u: goto label_2277b8;
        case 0x2277c0u: goto label_2277c0;
        case 0x2277c8u: goto label_2277c8;
        case 0x22780cu: goto label_22780c;
        case 0x227814u: goto label_227814;
        default: break;
    }

    ctx->pc = 0x227770u;

    // 0x227770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x227770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x227774: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x227774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x227778: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22777c: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x22777cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x227780: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x227780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x227784: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x227784u;
    {
        const bool branch_taken_0x227784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227784) {
            ctx->pc = 0x2277B8u;
            goto label_2277b8;
        }
    }
    ctx->pc = 0x22778Cu;
    // 0x22778c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22778cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x227790: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x227790u;
    {
        const bool branch_taken_0x227790 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227790) {
            ctx->pc = 0x2277B8u;
            goto label_2277b8;
        }
    }
    ctx->pc = 0x227798u;
    // 0x227798: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x227798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22779c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22779Cu;
    {
        const bool branch_taken_0x22779c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22779c) {
            ctx->pc = 0x2277B8u;
            goto label_2277b8;
        }
    }
    ctx->pc = 0x2277A4u;
    // 0x2277a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2277a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2277a8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2277A8u;
    {
        const bool branch_taken_0x2277a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2277a8) {
            ctx->pc = 0x2277B8u;
            goto label_2277b8;
        }
    }
    ctx->pc = 0x2277B0u;
    // 0x2277b0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2277B0u;
    {
        const bool branch_taken_0x2277b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2277B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2277B0u;
        // 0x2277b4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2277b0) {
            ctx->pc = 0x227814u;
            goto label_227814;
        }
    }
    ctx->pc = 0x2277B8u;
label_2277b8:
    // 0x2277b8: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2277B8u;
    SET_GPR_U32(ctx, 31, 0x2277C0u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2277B8u, 0x2277C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2277C0u;
label_2277c0:
    // 0x2277c0: 0xc08782c  jal         func_21E0B0
    ctx->pc = 0x2277C0u;
    SET_GPR_U32(ctx, 31, 0x2277C8u);
    ctx->pc = 0x2277C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2277C0u;
    // 0x2277c4: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E0B0u, 0x2277C0u, 0x2277C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2277C8u;
label_2277c8:
    // 0x2277c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2277c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2277cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2277ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2277d0: 0x50620010  beql        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2277D0u;
    {
        const bool branch_taken_0x2277d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2277d0) {
            ctx->pc = 0x2277D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2277D0u;
            // 0x2277d4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x227814u;
            goto label_227814;
        }
    }
    ctx->pc = 0x2277D8u;
    // 0x2277d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2277d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2277dc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2277DCu;
    {
        const bool branch_taken_0x2277dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2277dc) {
            ctx->pc = 0x22780Cu;
            goto label_22780c;
        }
    }
    ctx->pc = 0x2277E4u;
    // 0x2277e4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2277e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2277e8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2277E8u;
    {
        const bool branch_taken_0x2277e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2277e8) {
            ctx->pc = 0x22780Cu;
            goto label_22780c;
        }
    }
    ctx->pc = 0x2277F0u;
    // 0x2277f0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2277F0u;
    {
        const bool branch_taken_0x2277f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2277f0) {
            ctx->pc = 0x22780Cu;
            goto label_22780c;
        }
    }
    ctx->pc = 0x2277F8u;
    // 0x2277f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2277f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2277fc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2277FCu;
    {
        const bool branch_taken_0x2277fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2277fc) {
            ctx->pc = 0x22780Cu;
            goto label_22780c;
        }
    }
    ctx->pc = 0x227804u;
    // 0x227804: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x227804u;
    {
        const bool branch_taken_0x227804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227804u;
        // 0x227808: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x227804) {
            ctx->pc = 0x227814u;
            goto label_227814;
        }
    }
    ctx->pc = 0x22780Cu;
label_22780c:
    // 0x22780c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x22780Cu;
    {
        const bool branch_taken_0x22780c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22780Cu;
        // 0x227810: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22780c) {
            ctx->pc = 0x227814u;
            goto label_227814;
        }
    }
    ctx->pc = 0x227814u;
label_227814:
    // 0x227814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227818: 0x3e00008  jr          $ra
    ctx->pc = 0x227818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227818u;
        // 0x22781c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227820u;
}
