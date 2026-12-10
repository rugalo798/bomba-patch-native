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

// Function: sub_008CC140
// Address: 0x8cc140 - 0x8cc230
void sub_008CC140_0x8cc140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CC140_0x8cc140");
#endif

    switch (ctx->pc) {
        case 0x8cc154u: goto label_8cc154;
        case 0x8cc184u: goto label_8cc184;
        case 0x8cc19cu: goto label_8cc19c;
        case 0x8cc1d8u: goto label_8cc1d8;
        case 0x8cc1e0u: goto label_8cc1e0;
        case 0x8cc1e8u: goto label_8cc1e8;
        case 0x8cc1f0u: goto label_8cc1f0;
        case 0x8cc1f8u: goto label_8cc1f8;
        case 0x8cc200u: goto label_8cc200;
        case 0x8cc208u: goto label_8cc208;
        case 0x8cc210u: goto label_8cc210;
        case 0x8cc218u: goto label_8cc218;
        default: break;
    }

    ctx->pc = 0x8cc140u;

    // 0x8cc140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8cc140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8cc144: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cc144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cc148: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cc148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cc14c: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CC14Cu;
    SET_GPR_U32(ctx, 31, 0x8CC154u);
    ctx->pc = 0x8CC150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC14Cu;
    // 0x8cc150: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CC14Cu, 0x8CC154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC154u;
label_8cc154:
    // 0x8cc154: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cc154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cc158: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x8CC158u;
    {
        const bool branch_taken_0x8cc158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cc158) {
            ctx->pc = 0x8CC19Cu;
            goto label_8cc19c;
        }
    }
    ctx->pc = 0x8CC160u;
    // 0x8cc160: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cc160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cc164: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CC164u;
    {
        const bool branch_taken_0x8cc164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cc164) {
            ctx->pc = 0x8CC184u;
            goto label_8cc184;
        }
    }
    ctx->pc = 0x8CC16Cu;
    // 0x8cc16c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cc16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cc170: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x8cc170u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x8cc174: 0x27828510  addiu       $v0, $gp, -0x7AF0
    ctx->pc = 0x8cc174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935824));
    // 0x8cc178: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cc178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cc17c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8CC17Cu;
    {
        const bool branch_taken_0x8cc17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC17Cu;
        // 0x8cc180: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc17c) {
            ctx->pc = 0x8CC1B0u;
            goto label_8cc1b0;
        }
    }
    ctx->pc = 0x8CC184u;
label_8cc184:
    // 0x8cc184: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc188: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x8cc188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x8cc18c: 0x2442e680  addiu       $v0, $v0, -0x1980
    ctx->pc = 0x8cc18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960768));
    // 0x8cc190: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cc190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cc194: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CC194u;
    {
        const bool branch_taken_0x8cc194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC194u;
        // 0x8cc198: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc194) {
            ctx->pc = 0x8CC1B0u;
            goto label_8cc1b0;
        }
    }
    ctx->pc = 0x8CC19Cu;
label_8cc19c:
    // 0x8cc19c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc19cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc1a0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x8cc1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x8cc1a4: 0x2442e6a0  addiu       $v0, $v0, -0x1960
    ctx->pc = 0x8cc1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960800));
    // 0x8cc1a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cc1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cc1ac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x8cc1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_8cc1b0:
    // 0x8cc1b0: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x8cc1b0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x8cc1b4: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CC1B4u;
    {
        const bool branch_taken_0x8cc1b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc1b4) {
            ctx->pc = 0x8CC1D8u;
            goto label_8cc1d8;
        }
    }
    ctx->pc = 0x8CC1BCu;
    // 0x8cc1bc: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cc1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cc1c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8cc1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cc1c4: 0x2463ea40  addiu       $v1, $v1, -0x15C0
    ctx->pc = 0x8cc1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961728));
    // 0x8cc1c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cc1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cc1cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x8cc1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cc1d0: 0x400008  jr          $v0
    ctx->pc = 0x8CC1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x8CC1D8u: goto label_8cc1d8;
            case 0x8CC1E0u: goto label_8cc1e0;
            case 0x8CC1E8u: goto label_8cc1e8;
            case 0x8CC1F0u: goto label_8cc1f0;
            case 0x8CC1F8u: goto label_8cc1f8;
            case 0x8CC200u: goto label_8cc200;
            case 0x8CC208u: goto label_8cc208;
            case 0x8CC210u: goto label_8cc210;
            case 0x8CC218u: goto label_8cc218;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC1D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CC1D8u;
label_8cc1d8:
    // 0x8cc1d8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x8CC1D8u;
    {
        const bool branch_taken_0x8cc1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC1D8u;
        // 0x8cc1dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc1d8) {
            ctx->pc = 0x8CC21Cu;
            goto label_8cc21c;
        }
    }
    ctx->pc = 0x8CC1E0u;
label_8cc1e0:
    // 0x8cc1e0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x8CC1E0u;
    {
        const bool branch_taken_0x8cc1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC1E0u;
        // 0x8cc1e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc1e0) {
            ctx->pc = 0x8CC21Cu;
            goto label_8cc21c;
        }
    }
    ctx->pc = 0x8CC1E8u;
label_8cc1e8:
    // 0x8cc1e8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8CC1E8u;
    {
        const bool branch_taken_0x8cc1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC1E8u;
        // 0x8cc1ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc1e8) {
            ctx->pc = 0x8CC21Cu;
            goto label_8cc21c;
        }
    }
    ctx->pc = 0x8CC1F0u;
label_8cc1f0:
    // 0x8cc1f0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x8CC1F0u;
    {
        const bool branch_taken_0x8cc1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC1F0u;
        // 0x8cc1f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc1f0) {
            ctx->pc = 0x8CC21Cu;
            goto label_8cc21c;
        }
    }
    ctx->pc = 0x8CC1F8u;
label_8cc1f8:
    // 0x8cc1f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8CC1F8u;
    {
        const bool branch_taken_0x8cc1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC1F8u;
        // 0x8cc1fc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc1f8) {
            ctx->pc = 0x8CC21Cu;
            goto label_8cc21c;
        }
    }
    ctx->pc = 0x8CC200u;
label_8cc200:
    // 0x8cc200: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CC200u;
    {
        const bool branch_taken_0x8cc200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC200u;
        // 0x8cc204: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc200) {
            ctx->pc = 0x8CC21Cu;
            goto label_8cc21c;
        }
    }
    ctx->pc = 0x8CC208u;
label_8cc208:
    // 0x8cc208: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8CC208u;
    {
        const bool branch_taken_0x8cc208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC208u;
        // 0x8cc20c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc208) {
            ctx->pc = 0x8CC21Cu;
            goto label_8cc21c;
        }
    }
    ctx->pc = 0x8CC210u;
label_8cc210:
    // 0x8cc210: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CC210u;
    {
        const bool branch_taken_0x8cc210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC210u;
        // 0x8cc214: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc210) {
            ctx->pc = 0x8CC21Cu;
            goto label_8cc21c;
        }
    }
    ctx->pc = 0x8CC218u;
label_8cc218:
    // 0x8cc218: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x8cc218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_8cc21c:
    // 0x8cc21c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8cc21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cc220: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cc220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cc224: 0x3e00008  jr          $ra
    ctx->pc = 0x8CC224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CC228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC224u;
        // 0x8cc228: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CC22Cu;
    // 0x8cc22c: 0x0  nop
    ctx->pc = 0x8cc22cu;
    // NOP
    ctx->pc = 0x8cc230u;
}
