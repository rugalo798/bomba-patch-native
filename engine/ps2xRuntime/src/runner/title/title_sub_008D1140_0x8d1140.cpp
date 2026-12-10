#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D1140
// Address: 0x8d1140 - 0x8d11c8
void title_sub_008D1140_0x8d1140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D1140_0x8d1140");
#endif

    switch (ctx->pc) {
        case 0x8d1190u: goto label_8d1190;
        case 0x8d119cu: goto label_8d119c;
        default: break;
    }

    ctx->pc = 0x8d1140u;

    // 0x8d1140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8d1140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8d1144: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x8d1144u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8d1148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8d114c: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8D114Cu;
    {
        const bool branch_taken_0x8d114c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d114c) {
            ctx->pc = 0x8D1150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D114Cu;
            // 0x8d1150: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D1154u;
            goto label_8d1154;
        }
    }
    ctx->pc = 0x8D1154u;
label_8d1154:
    // 0x8d1154: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x8d1154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x8d1158: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x8d1158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x8d115c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x8d115cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8d1160: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x8d1160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d1164: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x8d1164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x8d1168: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x8d1168u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x8d116c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x8d116cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8d1170: 0x1012  mflo        $v0
    ctx->pc = 0x8d1170u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x8d1174: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x8d1174u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x8d1178: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x8d1178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x8d117c: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x8d117cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x8d1180: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D1180u;
    {
        const bool branch_taken_0x8d1180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d1180) {
            ctx->pc = 0x8D1184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D1180u;
            // 0x8d1184: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D1190u;
            goto label_8d1190;
        }
    }
    ctx->pc = 0x8D1188u;
    // 0x8d1188: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8D1188u;
    {
        const bool branch_taken_0x8d1188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1188u;
        // 0x8d118c: 0xaca40008  sw          $a0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1188) {
            ctx->pc = 0x8D11A0u;
            goto label_8d11a0;
        }
    }
    ctx->pc = 0x8D1190u;
label_8d1190:
    // 0x8d1190: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x8d1190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1194: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8D1194u;
    SET_GPR_U32(ctx, 31, 0x8D119Cu);
    ctx->pc = 0x8D1198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1194u;
    // 0x8d1198: 0x24a566e8  addiu       $a1, $a1, 0x66E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8D1194u, 0x8D119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D119Cu;
label_8d119c:
    // 0x8d119c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8d119cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8d11a0:
    // 0x8d11a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8d11a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d11a4: 0x3e00008  jr          $ra
    ctx->pc = 0x8D11A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D11A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D11A4u;
        // 0x8d11a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D11A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D11ACu;
    // 0x8d11ac: 0x0  nop
    ctx->pc = 0x8d11acu;
    // NOP
    // 0x8d11b0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8d11b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8d11b4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x8d11b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8d11b8: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x8d11b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8d11bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8d11bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8d11c0: 0x3e00008  jr          $ra
    ctx->pc = 0x8D11C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D11C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D11C0u;
        // 0x8d11c4: 0x451023  subu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D11C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D11C8u;
}
