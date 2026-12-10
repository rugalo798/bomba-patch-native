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

// Function: sub_008CC760
// Address: 0x8cc760 - 0x8cc870
void sub_008CC760_0x8cc760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CC760_0x8cc760");
#endif

    switch (ctx->pc) {
        case 0x8cc788u: goto label_8cc788;
        case 0x8cc798u: goto label_8cc798;
        case 0x8cc7d4u: goto label_8cc7d4;
        case 0x8cc7e8u: goto label_8cc7e8;
        case 0x8cc800u: goto label_8cc800;
        case 0x8cc808u: goto label_8cc808;
        case 0x8cc848u: goto label_8cc848;
        default: break;
    }

    ctx->pc = 0x8cc760u;

    // 0x8cc760: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x8cc760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x8cc764: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cc764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cc768: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x8cc768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x8cc76c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x8cc76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc770: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x8cc770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x8cc774: 0x2463ec40  addiu       $v1, $v1, -0x13C0
    ctx->pc = 0x8cc774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962240));
    // 0x8cc778: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x8cc778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x8cc77c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x8cc77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x8cc780: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8cc780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8cc784: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cc784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_8cc788:
    // 0x8cc788: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8cc788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc78c: 0x28a10004  slti        $at, $a1, 0x4
    ctx->pc = 0x8cc78cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x8cc790: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x8CC790u;
    {
        const bool branch_taken_0x8cc790 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc790) {
            ctx->pc = 0x8CC7B8u;
            goto label_8cc7b8;
        }
    }
    ctx->pc = 0x8CC798u;
label_8cc798:
    // 0x8cc798: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x8cc798u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x8cc79c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8cc79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cc7a0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8cc7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8cc7a4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x8cc7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x8cc7a8: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x8cc7a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x8cc7ac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8CC7ACu;
    {
        const bool branch_taken_0x8cc7ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc7ac) {
            ctx->pc = 0x8CC798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc798;
        }
    }
    ctx->pc = 0x8CC7B4u;
    // 0x8cc7b4: 0x0  nop
    ctx->pc = 0x8cc7b4u;
    // NOP
label_8cc7b8:
    // 0x8cc7b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x8cc7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x8cc7bc: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x8cc7bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8cc7c0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x8CC7C0u;
    {
        const bool branch_taken_0x8cc7c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC7C0u;
        // 0x8cc7c4: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc7c0) {
            ctx->pc = 0x8CC788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc788;
        }
    }
    ctx->pc = 0x8CC7C8u;
    // 0x8cc7c8: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x8cc7c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x8cc7cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x8cc7ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc7d0: 0x2610ecc0  addiu       $s0, $s0, -0x1340
    ctx->pc = 0x8cc7d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962368));
label_8cc7d4:
    // 0x8cc7d4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x8cc7d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc7d8: 0x2a610004  slti        $at, $s3, 0x4
    ctx->pc = 0x8cc7d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x8cc7dc: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x8CC7DCu;
    {
        const bool branch_taken_0x8cc7dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc7dc) {
            ctx->pc = 0x8CC830u;
            goto label_8cc830;
        }
    }
    ctx->pc = 0x8CC7E4u;
    // 0x8cc7e4: 0x0  nop
    ctx->pc = 0x8cc7e4u;
    // NOP
label_8cc7e8:
    // 0x8cc7e8: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x8cc7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x8cc7ec: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x8cc7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x8cc7f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x8cc7f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc7f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8cc7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cc7f8: 0x202a021  addu        $s4, $s0, $v0
    ctx->pc = 0x8cc7f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x8cc7fc: 0x0  nop
    ctx->pc = 0x8cc7fcu;
    // NOP
label_8cc800:
    // 0x8cc800: 0xc06d6dc  jal         func_1B5B70
    ctx->pc = 0x8CC800u;
    SET_GPR_U32(ctx, 31, 0x8CC808u);
    ctx->pc = 0x8CC804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC800u;
    // 0x8cc804: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5B70u, 0x8CC800u, 0x8CC808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC808u;
label_8cc808:
    // 0x8cc808: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x8cc808u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x8cc80c: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x8cc80cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x8cc810: 0x2a22000f  slti        $v0, $s1, 0xF
    ctx->pc = 0x8cc810u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x8cc814: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8CC814u;
    {
        const bool branch_taken_0x8cc814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc814) {
            ctx->pc = 0x8CC800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc800;
        }
    }
    ctx->pc = 0x8CC81Cu;
    // 0x8cc81c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x8cc81cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x8cc820: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x8cc820u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x8cc824: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x8CC824u;
    {
        const bool branch_taken_0x8cc824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc824) {
            ctx->pc = 0x8CC7E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc7e8;
        }
    }
    ctx->pc = 0x8CC82Cu;
    // 0x8cc82c: 0x0  nop
    ctx->pc = 0x8cc82cu;
    // NOP
label_8cc830:
    // 0x8cc830: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x8cc830u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x8cc834: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x8cc834u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8cc838: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x8CC838u;
    {
        const bool branch_taken_0x8cc838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC838u;
        // 0x8cc83c: 0x261000f0  addiu       $s0, $s0, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc838) {
            ctx->pc = 0x8CC7D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc7d4;
        }
    }
    ctx->pc = 0x8CC840u;
    // 0x8cc840: 0xc06dec4  jal         func_1B7B10
    ctx->pc = 0x8CC840u;
    SET_GPR_U32(ctx, 31, 0x8CC848u);
    ctx->pc = 0x1B7B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7B10u, 0x8CC840u, 0x8CC848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC848u;
label_8cc848:
    // 0x8cc848: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x8cc848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cc84c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x8cc84cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cc850: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x8cc850u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cc854: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8cc854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cc858: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8cc858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cc85c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cc85cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cc860: 0x3e00008  jr          $ra
    ctx->pc = 0x8CC860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CC864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC860u;
        // 0x8cc864: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CC868u;
    // 0x8cc868: 0x0  nop
    ctx->pc = 0x8cc868u;
    // NOP
    // 0x8cc86c: 0x0  nop
    ctx->pc = 0x8cc86cu;
    // NOP
    ctx->pc = 0x8cc870u;
}
