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

// Function: sub_001663B0
// Address: 0x1663b0 - 0x166428
void sub_001663B0_0x1663b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001663B0_0x1663b0");
#endif

    switch (ctx->pc) {
        case 0x1663b0u: goto label_1663b0;
        case 0x1663b4u: goto label_1663b4;
        case 0x1663b8u: goto label_1663b8;
        case 0x1663bcu: goto label_1663bc;
        case 0x1663c0u: goto label_1663c0;
        case 0x1663c4u: goto label_1663c4;
        case 0x1663c8u: goto label_1663c8;
        case 0x1663ccu: goto label_1663cc;
        case 0x1663d0u: goto label_1663d0;
        case 0x1663d4u: goto label_1663d4;
        case 0x1663d8u: goto label_1663d8;
        case 0x1663dcu: goto label_1663dc;
        case 0x1663e0u: goto label_1663e0;
        case 0x1663e4u: goto label_1663e4;
        case 0x1663e8u: goto label_1663e8;
        case 0x1663ecu: goto label_1663ec;
        case 0x1663f0u: goto label_1663f0;
        case 0x1663f4u: goto label_1663f4;
        case 0x1663f8u: goto label_1663f8;
        case 0x1663fcu: goto label_1663fc;
        case 0x166400u: goto label_166400;
        case 0x166404u: goto label_166404;
        case 0x166408u: goto label_166408;
        case 0x16640cu: goto label_16640c;
        case 0x166410u: goto label_166410;
        case 0x166414u: goto label_166414;
        case 0x166418u: goto label_166418;
        case 0x16641cu: goto label_16641c;
        case 0x166420u: goto label_166420;
        case 0x166424u: goto label_166424;
        default: break;
    }

    ctx->pc = 0x1663b0u;

label_1663b0:
    // 0x1663b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1663b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1663b4:
    // 0x1663b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1663b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1663b8:
    // 0x1663b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1663b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1663bc:
    // 0x1663bc: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
label_1663c0:
    if (ctx->pc == 0x1663C0u) {
        ctx->pc = 0x1663C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1663BCu;
        // 0x1663c0: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1663C4u;
        goto label_1663c4;
    }
    ctx->pc = 0x1663BCu;
    {
        const bool branch_taken_0x1663bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1663C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1663BCu;
        // 0x1663c0: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1663bc) {
            ctx->pc = 0x1663E0u;
            goto label_1663e0;
        }
    }
    ctx->pc = 0x1663C4u;
label_1663c4:
    // 0x1663c4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1663c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1663c8:
    // 0x1663c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1663c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1663cc:
    // 0x1663cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1663ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1663d0:
    // 0x1663d0: 0x2484b5c8  addiu       $a0, $a0, -0x4A38
    ctx->pc = 0x1663d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948296));
label_1663d4:
    // 0x1663d4: 0x805964c  j           func_165930
label_1663d8:
    if (ctx->pc == 0x1663D8u) {
        ctx->pc = 0x1663D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1663D4u;
        // 0x1663d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1663DCu;
        goto label_1663dc;
    }
    ctx->pc = 0x1663D4u;
    ctx->pc = 0x1663D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1663D4u;
    // 0x1663d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    sub_00165930_0x165930(rdram, ctx, runtime); return;
    ctx->pc = 0x1663DCu;
label_1663dc:
    // 0x1663dc: 0x0  nop
    ctx->pc = 0x1663dcu;
    // NOP
label_1663e0:
    // 0x1663e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1663e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1663e4:
    // 0x1663e4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1663e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1663e8:
    // 0x1663e8: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_1663ec:
    if (ctx->pc == 0x1663ECu) {
        ctx->pc = 0x1663ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1663E8u;
        // 0x1663ec: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1663F0u;
        goto label_1663f0;
    }
    ctx->pc = 0x1663E8u;
    {
        const bool branch_taken_0x1663e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1663e8) {
            ctx->pc = 0x1663ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1663E8u;
            // 0x1663ec: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166410u;
            goto label_166410;
        }
    }
    ctx->pc = 0x1663F0u;
label_1663f0:
    // 0x1663f0: 0x40f809  jalr        $v0
label_1663f4:
    if (ctx->pc == 0x1663F4u) {
        ctx->pc = 0x1663F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1663F0u;
        // 0x1663f4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1663F8u;
        goto label_1663f8;
    }
    ctx->pc = 0x1663F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1663F8u);
        ctx->pc = 0x1663F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1663F0u;
        // 0x1663f4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1663F0u, 0x1663F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1663F8u;
label_1663f8:
    // 0x1663f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1663f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1663fc:
    // 0x1663fc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1663fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_166400:
    // 0x166400: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166400u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_166404:
    // 0x166404: 0x805987c  j           func_1661F0
label_166408:
    if (ctx->pc == 0x166408u) {
        ctx->pc = 0x166408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166404u;
        // 0x166408: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16640Cu;
        goto label_16640c;
    }
    ctx->pc = 0x166404u;
    ctx->pc = 0x166408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166404u;
    // 0x166408: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1661F0u;
    sub_001661F0_0x1661f0(rdram, ctx, runtime); return;
    ctx->pc = 0x16640Cu;
label_16640c:
    // 0x16640c: 0x0  nop
    ctx->pc = 0x16640cu;
    // NOP
label_166410:
    // 0x166410: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166410u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_166414:
    // 0x166414: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x166414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_166418:
    // 0x166418: 0x2484b5e8  addiu       $a0, $a0, -0x4A18
    ctx->pc = 0x166418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948328));
label_16641c:
    // 0x16641c: 0x805964c  j           func_165930
label_166420:
    if (ctx->pc == 0x166420u) {
        ctx->pc = 0x166420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16641Cu;
        // 0x166420: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166424u;
        goto label_166424;
    }
    ctx->pc = 0x16641Cu;
    ctx->pc = 0x166420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16641Cu;
    // 0x166420: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    sub_00165930_0x165930(rdram, ctx, runtime); return;
    ctx->pc = 0x166424u;
label_166424:
    // 0x166424: 0x0  nop
    ctx->pc = 0x166424u;
    // NOP
    ctx->pc = 0x166428u;
}
