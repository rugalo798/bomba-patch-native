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

// Function: sub_00347670
// Address: 0x347670 - 0x347740
void sub_00347670_0x347670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00347670_0x347670");
#endif

    switch (ctx->pc) {
        case 0x3476c0u: goto label_3476c0;
        case 0x3476c8u: goto label_3476c8;
        case 0x3476d0u: goto label_3476d0;
        case 0x3476e0u: goto label_3476e0;
        case 0x3476f0u: goto label_3476f0;
        case 0x3476fcu: goto label_3476fc;
        case 0x347708u: goto label_347708;
        case 0x347714u: goto label_347714;
        case 0x347720u: goto label_347720;
        case 0x347728u: goto label_347728;
        default: break;
    }

    ctx->pc = 0x347670u;

    // 0x347670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x347670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x347674: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x347674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x347678: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x347678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34767c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34767cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x347680: 0x8f83a25c  lw          $v1, -0x5DA4($gp)
    ctx->pc = 0x347680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943324)));
    // 0x347684: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x347684u;
    {
        const bool branch_taken_0x347684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x347684) {
            ctx->pc = 0x347728u;
            goto label_347728;
        }
    }
    ctx->pc = 0x34768Cu;
    // 0x34768c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34768cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x347690: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x347690u;
    {
        const bool branch_taken_0x347690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x347694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347690u;
        // 0x347694: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347690) {
            ctx->pc = 0x3476D0u;
            goto label_3476d0;
        }
    }
    ctx->pc = 0x347698u;
    // 0x347698: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x347698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34769c: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x34769Cu;
    {
        const bool branch_taken_0x34769c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x34769c) {
            ctx->pc = 0x3476C8u;
            goto label_3476c8;
        }
    }
    ctx->pc = 0x3476A4u;
    // 0x3476a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3476a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3476a8: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3476A8u;
    {
        const bool branch_taken_0x3476a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3476a8) {
            ctx->pc = 0x3476C0u;
            goto label_3476c0;
        }
    }
    ctx->pc = 0x3476B0u;
    // 0x3476b0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3476B0u;
    {
        const bool branch_taken_0x3476b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3476b0) {
            ctx->pc = 0x3476D4u;
            goto label_3476d4;
        }
    }
    ctx->pc = 0x3476B8u;
    // 0x3476b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3476B8u;
    {
        const bool branch_taken_0x3476b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3476BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476B8u;
        // 0x3476bc: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3476b8) {
            ctx->pc = 0x3476D8u;
            goto label_3476d8;
        }
    }
    ctx->pc = 0x3476C0u;
label_3476c0:
    // 0x3476c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3476C0u;
    {
        const bool branch_taken_0x3476c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3476C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476C0u;
        // 0x3476c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3476c0) {
            ctx->pc = 0x3476D4u;
            goto label_3476d4;
        }
    }
    ctx->pc = 0x3476C8u;
label_3476c8:
    // 0x3476c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3476C8u;
    {
        const bool branch_taken_0x3476c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3476CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476C8u;
        // 0x3476cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3476c8) {
            ctx->pc = 0x3476D4u;
            goto label_3476d4;
        }
    }
    ctx->pc = 0x3476D0u;
label_3476d0:
    // 0x3476d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3476d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3476d4:
    // 0x3476d4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x3476d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3476d8:
    // 0x3476d8: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x3476D8u;
    SET_GPR_U32(ctx, 31, 0x3476E0u);
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x3476D8u, 0x3476E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3476E0u;
label_3476e0:
    // 0x3476e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3476e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3476e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3476e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3476e8: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x3476E8u;
    SET_GPR_U32(ctx, 31, 0x3476F0u);
    ctx->pc = 0x3476ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3476E8u;
    // 0x3476ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x3476E8u, 0x3476F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3476F0u;
label_3476f0:
    // 0x3476f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3476f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3476f4: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x3476F4u;
    SET_GPR_U32(ctx, 31, 0x3476FCu);
    ctx->pc = 0x3476F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3476F4u;
    // 0x3476f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x3476F4u, 0x3476FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3476FCu;
label_3476fc:
    // 0x3476fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3476fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347700: 0xc073820  jal         func_1CE080
    ctx->pc = 0x347700u;
    SET_GPR_U32(ctx, 31, 0x347708u);
    ctx->pc = 0x347704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347700u;
    // 0x347704: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x347700u, 0x347708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347708u;
label_347708:
    // 0x347708: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x347708u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x34770c: 0xc073738  jal         func_1CDCE0
    ctx->pc = 0x34770Cu;
    SET_GPR_U32(ctx, 31, 0x347714u);
    ctx->pc = 0x347710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34770Cu;
    // 0x347710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCE0u, 0x34770Cu, 0x347714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347714u;
label_347714:
    // 0x347714: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x347714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347718: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x347718u;
    SET_GPR_U32(ctx, 31, 0x347720u);
    ctx->pc = 0x34771Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347718u;
    // 0x34771c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x347718u, 0x347720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347720u;
label_347720:
    // 0x347720: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x347720u;
    {
        const bool branch_taken_0x347720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x347724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347720u;
        // 0x347724: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347720) {
            ctx->pc = 0x34772Cu;
            goto label_34772c;
        }
    }
    ctx->pc = 0x347728u;
label_347728:
    // 0x347728: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x347728u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34772c:
    // 0x34772c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34772cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x347730: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x347730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x347734: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x347734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x347738: 0x3e00008  jr          $ra
    ctx->pc = 0x347738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347738u;
        // 0x34773c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347740u;
}
