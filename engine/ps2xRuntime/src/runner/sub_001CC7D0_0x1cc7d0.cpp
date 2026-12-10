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

// Function: sub_001CC7D0
// Address: 0x1cc7d0 - 0x1cc840
void sub_001CC7D0_0x1cc7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC7D0_0x1cc7d0");
#endif

    switch (ctx->pc) {
        case 0x1cc7d0u: goto label_1cc7d0;
        case 0x1cc7d4u: goto label_1cc7d4;
        case 0x1cc7d8u: goto label_1cc7d8;
        case 0x1cc7dcu: goto label_1cc7dc;
        case 0x1cc7e0u: goto label_1cc7e0;
        case 0x1cc7e4u: goto label_1cc7e4;
        case 0x1cc7e8u: goto label_1cc7e8;
        case 0x1cc7ecu: goto label_1cc7ec;
        case 0x1cc7f0u: goto label_1cc7f0;
        case 0x1cc7f4u: goto label_1cc7f4;
        case 0x1cc7f8u: goto label_1cc7f8;
        case 0x1cc7fcu: goto label_1cc7fc;
        case 0x1cc800u: goto label_1cc800;
        case 0x1cc804u: goto label_1cc804;
        case 0x1cc808u: goto label_1cc808;
        case 0x1cc80cu: goto label_1cc80c;
        case 0x1cc810u: goto label_1cc810;
        case 0x1cc814u: goto label_1cc814;
        case 0x1cc818u: goto label_1cc818;
        case 0x1cc81cu: goto label_1cc81c;
        case 0x1cc820u: goto label_1cc820;
        case 0x1cc824u: goto label_1cc824;
        case 0x1cc828u: goto label_1cc828;
        case 0x1cc82cu: goto label_1cc82c;
        case 0x1cc830u: goto label_1cc830;
        case 0x1cc834u: goto label_1cc834;
        case 0x1cc838u: goto label_1cc838;
        case 0x1cc83cu: goto label_1cc83c;
        default: break;
    }

    ctx->pc = 0x1cc7d0u;

label_1cc7d0:
    // 0x1cc7d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cc7d4:
    // 0x1cc7d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1cc7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1cc7d8:
    // 0x1cc7d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cc7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1cc7dc:
    // 0x1cc7dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1cc7dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1cc7e0:
    // 0x1cc7e0: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_1cc7e4:
    if (ctx->pc == 0x1CC7E4u) {
        ctx->pc = 0x1CC7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC7E0u;
        // 0x1cc7e4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CC7E8u;
        goto label_1cc7e8;
    }
    ctx->pc = 0x1CC7E0u;
    {
        const bool branch_taken_0x1cc7e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC7E0u;
        // 0x1cc7e4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc7e0) {
            ctx->pc = 0x1CC828u;
            goto label_1cc828;
        }
    }
    ctx->pc = 0x1CC7E8u;
label_1cc7e8:
    // 0x1cc7e8: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1cc7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1cc7ec:
    // 0x1cc7ec: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_1cc7f0:
    if (ctx->pc == 0x1CC7F0u) {
        ctx->pc = 0x1CC7F4u;
        goto label_1cc7f4;
    }
    ctx->pc = 0x1CC7ECu;
    {
        const bool branch_taken_0x1cc7ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc7ec) {
            ctx->pc = 0x1CC7FCu;
            goto label_1cc7fc;
        }
    }
    ctx->pc = 0x1CC7F4u;
label_1cc7f4:
    // 0x1cc7f4: 0x1000000d  b           . + 4 + (0xD << 2)
label_1cc7f8:
    if (ctx->pc == 0x1CC7F8u) {
        ctx->pc = 0x1CC7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC7F4u;
        // 0x1cc7f8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CC7FCu;
        goto label_1cc7fc;
    }
    ctx->pc = 0x1CC7F4u;
    {
        const bool branch_taken_0x1cc7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC7F4u;
        // 0x1cc7f8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc7f4) {
            ctx->pc = 0x1CC82Cu;
            goto label_1cc82c;
        }
    }
    ctx->pc = 0x1CC7FCu;
label_1cc7fc:
    // 0x1cc7fc: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x1cc7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_1cc800:
    // 0x1cc800: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x1cc800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_1cc804:
    // 0x1cc804: 0x40f809  jalr        $v0
label_1cc808:
    if (ctx->pc == 0x1CC808u) {
        ctx->pc = 0x1CC808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC804u;
        // 0x1cc808: 0x8c900020  lw          $s0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CC80Cu;
        goto label_1cc80c;
    }
    ctx->pc = 0x1CC804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CC80Cu);
        ctx->pc = 0x1CC808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC804u;
        // 0x1cc808: 0x8c900020  lw          $s0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC804u, 0x1CC80Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CC80Cu;
label_1cc80c:
    // 0x1cc80c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cc80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cc810:
    // 0x1cc810: 0x0  nop
    ctx->pc = 0x1cc810u;
    // NOP
label_1cc814:
    // 0x1cc814: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_1cc818:
    if (ctx->pc == 0x1CC818u) {
        ctx->pc = 0x1CC81Cu;
        goto label_1cc81c;
    }
    ctx->pc = 0x1CC814u;
    {
        const bool branch_taken_0x1cc814 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc814) {
            ctx->pc = 0x1CC800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc800;
        }
    }
    ctx->pc = 0x1CC81Cu;
label_1cc81c:
    // 0x1cc81c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x1cc81cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_1cc820:
    // 0x1cc820: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x1cc820u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_1cc824:
    // 0x1cc824: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x1cc824u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_1cc828:
    // 0x1cc828: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1cc828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc82c:
    // 0x1cc82c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cc82cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1cc830:
    // 0x1cc830: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cc830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1cc834:
    // 0x1cc834: 0x3e00008  jr          $ra
label_1cc838:
    if (ctx->pc == 0x1CC838u) {
        ctx->pc = 0x1CC838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC834u;
        // 0x1cc838: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CC83Cu;
        goto label_1cc83c;
    }
    ctx->pc = 0x1CC834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC834u;
        // 0x1cc838: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC83Cu;
label_1cc83c:
    // 0x1cc83c: 0x0  nop
    ctx->pc = 0x1cc83cu;
    // NOP
    ctx->pc = 0x1cc840u;
}
