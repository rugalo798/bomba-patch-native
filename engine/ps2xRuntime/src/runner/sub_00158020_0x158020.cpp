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

// Function: sub_00158020
// Address: 0x158020 - 0x1580c0
void sub_00158020_0x158020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158020_0x158020");
#endif

    switch (ctx->pc) {
        case 0x158054u: goto label_158054;
        case 0x15805cu: goto label_15805c;
        case 0x158078u: goto label_158078;
        case 0x15808cu: goto label_15808c;
        case 0x1580a4u: goto label_1580a4;
        default: break;
    }

    ctx->pc = 0x158020u;

    // 0x158020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x158024: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x158024u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x158028: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x158028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15802c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15802cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158030: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x158030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x158034: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x158034u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158038: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x158038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15803c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x15803cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158040: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x158040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158044: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158048: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x158048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15804c: 0xc055b26  jal         func_156C98
    ctx->pc = 0x15804Cu;
    SET_GPR_U32(ctx, 31, 0x158054u);
    ctx->pc = 0x158050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15804Cu;
    // 0x158050: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C98u, 0x15804Cu, 0x158054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158054u;
label_158054:
    // 0x158054: 0xc055fa4  jal         func_157E90
    ctx->pc = 0x158054u;
    SET_GPR_U32(ctx, 31, 0x15805Cu);
    ctx->pc = 0x157E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157E90u, 0x158054u, 0x15805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15805Cu;
label_15805c:
    // 0x15805c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x15805cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158060: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x158060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158064: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x158064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158068: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x158068u;
    {
        const bool branch_taken_0x158068 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x15806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158068u;
        // 0x15806c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158068) {
            ctx->pc = 0x15808Cu;
            goto label_15808c;
        }
    }
    ctx->pc = 0x158070u;
    // 0x158070: 0xc055fca  jal         func_157F28
    ctx->pc = 0x158070u;
    SET_GPR_U32(ctx, 31, 0x158078u);
    ctx->pc = 0x157F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157F28u, 0x158070u, 0x158078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158078u;
label_158078:
    // 0x158078: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x158078u;
    {
        const bool branch_taken_0x158078 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x15807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158078u;
        // 0x15807c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158078) {
            ctx->pc = 0x158090u;
            goto label_158090;
        }
    }
    ctx->pc = 0x158080u;
    // 0x158080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x158080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158084: 0xc056132  jal         func_1584C8
    ctx->pc = 0x158084u;
    SET_GPR_U32(ctx, 31, 0x15808Cu);
    ctx->pc = 0x158088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158084u;
    // 0x158088: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1584C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1584C8u, 0x158084u, 0x15808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15808Cu;
label_15808c:
    // 0x15808c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x15808cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_158090:
    // 0x158090: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x158090u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158094: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x158094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158098: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x158098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15809c: 0xc055b26  jal         func_156C98
    ctx->pc = 0x15809Cu;
    SET_GPR_U32(ctx, 31, 0x1580A4u);
    ctx->pc = 0x1580A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15809Cu;
    // 0x1580a0: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C98u, 0x15809Cu, 0x1580A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1580A4u;
label_1580a4:
    // 0x1580a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1580a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1580a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1580a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1580ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1580acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1580b0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1580b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1580b4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1580b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1580b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1580B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1580BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1580B8u;
        // 0x1580bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1580B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1580C0u;
}
