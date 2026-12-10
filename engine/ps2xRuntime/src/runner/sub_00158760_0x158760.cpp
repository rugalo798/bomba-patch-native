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

// Function: sub_00158760
// Address: 0x158760 - 0x158848
void sub_00158760_0x158760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158760_0x158760");
#endif

    switch (ctx->pc) {
        case 0x158788u: goto label_158788;
        case 0x1587b8u: goto label_1587b8;
        case 0x1587c0u: goto label_1587c0;
        case 0x1587d4u: goto label_1587d4;
        case 0x158814u: goto label_158814;
        case 0x158824u: goto label_158824;
        case 0x15882cu: goto label_15882c;
        default: break;
    }

    ctx->pc = 0x158760u;

    // 0x158760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x158760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x158764: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x158764u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158768: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15876c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15876cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158770: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x158770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x158774: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x158774u;
    {
        const bool branch_taken_0x158774 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x158778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158774u;
        // 0x158778: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158774) {
            ctx->pc = 0x158788u;
            goto label_158788;
        }
    }
    ctx->pc = 0x15877Cu;
    // 0x15877c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15877cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x158780: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x158780u;
    {
        const bool branch_taken_0x158780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158780u;
        // 0x158784: 0x2484a1a0  addiu       $a0, $a0, -0x5E60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158780) {
            ctx->pc = 0x1587B0u;
            goto label_1587b0;
        }
    }
    ctx->pc = 0x158788u;
label_158788:
    // 0x158788: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x158788u;
    {
        const bool branch_taken_0x158788 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x158788) {
            ctx->pc = 0x1587A0u;
            goto label_1587a0;
        }
    }
    ctx->pc = 0x158790u;
    // 0x158790: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x158790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x158794: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x158794u;
    {
        const bool branch_taken_0x158794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158794u;
        // 0x158798: 0x2484a1c8  addiu       $a0, $a0, -0x5E38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158794) {
            ctx->pc = 0x1587B0u;
            goto label_1587b0;
        }
    }
    ctx->pc = 0x15879Cu;
    // 0x15879c: 0x0  nop
    ctx->pc = 0x15879cu;
    // NOP
label_1587a0:
    // 0x1587a0: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1587A0u;
    {
        const bool branch_taken_0x1587a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1587a0) {
            ctx->pc = 0x1587A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1587A0u;
            // 0x1587a4: 0x82070001  lb          $a3, 0x1($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1587C0u;
            goto label_1587c0;
        }
    }
    ctx->pc = 0x1587A8u;
    // 0x1587a8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1587a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1587ac: 0x2484a1f8  addiu       $a0, $a0, -0x5E08
    ctx->pc = 0x1587acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943224));
label_1587b0:
    // 0x1587b0: 0xc055a16  jal         func_156858
    ctx->pc = 0x1587B0u;
    SET_GPR_U32(ctx, 31, 0x1587B8u);
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x1587B0u, 0x1587B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1587B8u;
label_1587b8:
    // 0x1587b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1587B8u;
    {
        const bool branch_taken_0x1587b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1587BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1587B8u;
        // 0x1587bc: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1587b8) {
            ctx->pc = 0x1587DCu;
            goto label_1587dc;
        }
    }
    ctx->pc = 0x1587C0u;
label_1587c0:
    // 0x1587c0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1587c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1587c4: 0x10e30005  beq         $a3, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1587C4u;
    {
        const bool branch_taken_0x1587c4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x1587C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1587C4u;
        // 0x1587c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1587c4) {
            ctx->pc = 0x1587DCu;
            goto label_1587dc;
        }
    }
    ctx->pc = 0x1587CCu;
    // 0x1587cc: 0xc056182  jal         func_158608
    ctx->pc = 0x1587CCu;
    SET_GPR_U32(ctx, 31, 0x1587D4u);
    ctx->pc = 0x158608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158608u, 0x1587CCu, 0x1587D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1587D4u;
label_1587d4:
    // 0x1587d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1587d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1587d8: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x1587d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
label_1587dc:
    // 0x1587dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1587dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1587e0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1587e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1587e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1587E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1587E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1587E4u;
        // 0x1587e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1587E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1587ECu;
    // 0x1587ec: 0x0  nop
    ctx->pc = 0x1587ecu;
    // NOP
    // 0x1587f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1587f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1587f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1587f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1587f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1587f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1587fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1587fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x158800: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x158800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158804: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x158804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x158808: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x158808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15880c: 0xc0565d4  jal         func_159750
    ctx->pc = 0x15880Cu;
    SET_GPR_U32(ctx, 31, 0x158814u);
    ctx->pc = 0x158810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15880Cu;
    // 0x158810: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x15880Cu, 0x158814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158814u;
label_158814:
    // 0x158814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x158814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158818: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x158818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15881c: 0xc056212  jal         func_158848
    ctx->pc = 0x15881Cu;
    SET_GPR_U32(ctx, 31, 0x158824u);
    ctx->pc = 0x158820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15881Cu;
    // 0x158820: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158848u, 0x15881Cu, 0x158824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158824u;
label_158824:
    // 0x158824: 0xc0565da  jal         func_159768
    ctx->pc = 0x158824u;
    SET_GPR_U32(ctx, 31, 0x15882Cu);
    ctx->pc = 0x158828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158824u;
    // 0x158828: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x158824u, 0x15882Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15882Cu;
label_15882c:
    // 0x15882c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15882cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158830: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x158830u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158834: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x158834u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158838: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158838u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15883c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15883cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158840: 0x3e00008  jr          $ra
    ctx->pc = 0x158840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158840u;
        // 0x158844: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158848u;
}
