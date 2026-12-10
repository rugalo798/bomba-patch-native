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

// Function: sub_00114BB0
// Address: 0x114bb0 - 0x114c68
void sub_00114BB0_0x114bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114BB0_0x114bb0");
#endif

    switch (ctx->pc) {
        case 0x114bccu: goto label_114bcc;
        case 0x114bdcu: goto label_114bdc;
        case 0x114c0cu: goto label_114c0c;
        case 0x114c20u: goto label_114c20;
        case 0x114c28u: goto label_114c28;
        case 0x114c4cu: goto label_114c4c;
        default: break;
    }

    ctx->pc = 0x114bb0u;

    // 0x114bb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x114bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x114bb4: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x114bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x114bb8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x114bb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114bbc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x114bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x114bc0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x114bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x114bc4: 0xc044fa2  jal         func_113E88
    ctx->pc = 0x114BC4u;
    SET_GPR_U32(ctx, 31, 0x114BCCu);
    ctx->pc = 0x114BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114BC4u;
    // 0x114bc8: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113E88u, 0x114BC4u, 0x114BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114BCCu;
label_114bcc:
    // 0x114bcc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x114BCCu;
    {
        const bool branch_taken_0x114bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x114BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114BCCu;
        // 0x114bd0: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114bcc) {
            ctx->pc = 0x114BDCu;
            goto label_114bdc;
        }
    }
    ctx->pc = 0x114BD4u;
    // 0x114bd4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x114BD4u;
    {
        const bool branch_taken_0x114bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114BD4u;
        // 0x114bd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114bd4) {
            ctx->pc = 0x114C50u;
            goto label_114c50;
        }
    }
    ctx->pc = 0x114BDCu;
label_114bdc:
    // 0x114bdc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x114bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x114be0: 0x24506500  addiu       $s0, $v0, 0x6500
    ctx->pc = 0x114be0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 25856));
    // 0x114be4: 0x24846e80  addiu       $a0, $a0, 0x6E80
    ctx->pc = 0x114be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28288));
    // 0x114be8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x114be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x114bec: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x114becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x114bf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x114bf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114bf4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x114bf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114bf8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x114bf8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114bfc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x114bfcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114c00: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x114c00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x114c04: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x114C04u;
    SET_GPR_U32(ctx, 31, 0x114C0Cu);
    ctx->pc = 0x114C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114C04u;
    // 0x114c08: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x114C04u, 0x114C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114C0Cu;
label_114c0c:
    // 0x114c0c: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x114C0Cu;
    {
        const bool branch_taken_0x114c0c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x114C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114C0Cu;
        // 0x114c10: 0x3c032000  lui         $v1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114c0c) {
            ctx->pc = 0x114C28u;
            goto label_114c28;
        }
    }
    ctx->pc = 0x114C14u;
    // 0x114c14: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x114c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x114c18: 0xc0414e0  jal         func_105380
    ctx->pc = 0x114C18u;
    SET_GPR_U32(ctx, 31, 0x114C20u);
    ctx->pc = 0x114C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114C18u;
    // 0x114c1c: 0x8c44532c  lw          $a0, 0x532C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x114C18u, 0x114C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114C20u;
label_114c20:
    // 0x114c20: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x114C20u;
    {
        const bool branch_taken_0x114c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114C20u;
        // 0x114c24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114c20) {
            ctx->pc = 0x114C50u;
            goto label_114c50;
        }
    }
    ctx->pc = 0x114C28u;
label_114c28:
    // 0x114c28: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x114c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x114c2c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x114c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x114c30: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x114c30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x114c34: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x114c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x114c38: 0x2031825  or          $v1, $s0, $v1
    ctx->pc = 0x114c38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x114c3c: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x114c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x114c40: 0x8ca4532c  lw          $a0, 0x532C($a1)
    ctx->pc = 0x114c40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x35532Cu));
    // 0x114c44: 0xc0414e0  jal         func_105380
    ctx->pc = 0x114C44u;
    SET_GPR_U32(ctx, 31, 0x114C4Cu);
    ctx->pc = 0x114C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114C44u;
    // 0x114c48: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x114C44u, 0x114C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114C4Cu;
label_114c4c:
    // 0x114c4c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x114c4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_114c50:
    // 0x114c50: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x114c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x114c54: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x114c54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x114c58: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x114c58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x114c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x114C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114C5Cu;
        // 0x114c60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114C64u;
    // 0x114c64: 0x0  nop
    ctx->pc = 0x114c64u;
    // NOP
    ctx->pc = 0x114c68u;
}
