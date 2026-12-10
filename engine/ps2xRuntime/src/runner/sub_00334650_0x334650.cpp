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

// Function: sub_00334650
// Address: 0x334650 - 0x3346e0
void sub_00334650_0x334650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334650_0x334650");
#endif

    switch (ctx->pc) {
        case 0x334674u: goto label_334674;
        case 0x334690u: goto label_334690;
        case 0x3346a4u: goto label_3346a4;
        case 0x3346b4u: goto label_3346b4;
        case 0x3346c8u: goto label_3346c8;
        default: break;
    }

    ctx->pc = 0x334650u;

    // 0x334650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x334650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x334654: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x334654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x334658: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x334658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33465c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33465cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x334660: 0x9082000b  lbu         $v0, 0xB($a0)
    ctx->pc = 0x334660u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x334664: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x334664u;
    {
        const bool branch_taken_0x334664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x334668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334664u;
        // 0x334668: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334664) {
            ctx->pc = 0x334674u;
            goto label_334674;
        }
    }
    ctx->pc = 0x33466Cu;
    // 0x33466c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x33466Cu;
    {
        const bool branch_taken_0x33466c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33466Cu;
        // 0x334670: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33466c) {
            ctx->pc = 0x3346CCu;
            goto label_3346cc;
        }
    }
    ctx->pc = 0x334674u;
label_334674:
    // 0x334674: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x334674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x334678: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x334678u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x33467c: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x33467cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x334680: 0x24a53f70  addiu       $a1, $a1, 0x3F70
    ctx->pc = 0x334680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16240));
    // 0x334684: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x334684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x334688: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x334688u;
    SET_GPR_U32(ctx, 31, 0x334690u);
    ctx->pc = 0x33468Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334688u;
    // 0x33468c: 0x24e76cb8  addiu       $a3, $a3, 0x6CB8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x334688u, 0x334690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334690u;
label_334690:
    // 0x334690: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x334690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334694: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x334694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334698: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x334698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33469c: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x33469Cu;
    SET_GPR_U32(ctx, 31, 0x3346A4u);
    ctx->pc = 0x3346A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33469Cu;
    // 0x3346a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x33469Cu, 0x3346A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3346A4u;
label_3346a4:
    // 0x3346a4: 0x92260078  lbu         $a2, 0x78($s1)
    ctx->pc = 0x3346a4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x3346a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3346a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3346ac: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x3346ACu;
    SET_GPR_U32(ctx, 31, 0x3346B4u);
    ctx->pc = 0x3346B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3346ACu;
    // 0x3346b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x3346ACu, 0x3346B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3346B4u;
label_3346b4:
    // 0x3346b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3346b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3346b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3346b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3346bc: 0xa222000b  sb          $v0, 0xB($s1)
    ctx->pc = 0x3346bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x3346c0: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x3346C0u;
    SET_GPR_U32(ctx, 31, 0x3346C8u);
    ctx->pc = 0x3346C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3346C0u;
    // 0x3346c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x3346C0u, 0x3346C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3346C8u;
label_3346c8:
    // 0x3346c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3346c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3346cc:
    // 0x3346cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3346ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3346d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3346d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3346d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3346d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3346d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3346D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3346DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3346D8u;
        // 0x3346dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3346D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3346E0u;
}
