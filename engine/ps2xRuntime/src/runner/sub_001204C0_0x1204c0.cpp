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

// Function: sub_001204C0
// Address: 0x1204c0 - 0x1205e0
void sub_001204C0_0x1204c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001204C0_0x1204c0");
#endif

    switch (ctx->pc) {
        case 0x1204f0u: goto label_1204f0;
        case 0x120534u: goto label_120534;
        case 0x120564u: goto label_120564;
        case 0x120578u: goto label_120578;
        case 0x120588u: goto label_120588;
        case 0x120598u: goto label_120598;
        case 0x1205a8u: goto label_1205a8;
        case 0x1205c0u: goto label_1205c0;
        default: break;
    }

    ctx->pc = 0x1204c0u;

    // 0x1204c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1204c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1204c4: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1204c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1204c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1204c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1204cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1204ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1204d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1204d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1204d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1204d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1204d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1204d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1204dc: 0x8c4272bc  lw          $v0, 0x72BC($v0)
    ctx->pc = 0x1204dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3D72BCu));
    // 0x1204e0: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x1204e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1204e4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1204e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1204e8: 0xc0435a6  jal         func_10D698
    ctx->pc = 0x1204E8u;
    SET_GPR_U32(ctx, 31, 0x1204F0u);
    ctx->pc = 0x1204ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1204E8u;
    // 0x1204ec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D698u, 0x1204E8u, 0x1204F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1204F0u;
label_1204f0:
    // 0x1204f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1204f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1204f4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1204f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1204f8: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1204f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1204fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1204fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x120500: 0x8c4372c0  lw          $v1, 0x72C0($v0)
    ctx->pc = 0x120500u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3D72C0u));
    // 0x120504: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x120504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x120508: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x120508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x12050c: 0x8c4272bc  lw          $v0, 0x72BC($v0)
    ctx->pc = 0x12050cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3D72BCu));
    // 0x120510: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x120510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x120514: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x120514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x120518: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x120518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x12051c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x12051cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x120520: 0xafb10044  sw          $s1, 0x44($sp)
    ctx->pc = 0x120520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 17));
    // 0x120524: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x120524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x120528: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x120528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x12052c: 0xc0415c8  jal         func_105720
    ctx->pc = 0x12052Cu;
    SET_GPR_U32(ctx, 31, 0x120534u);
    ctx->pc = 0x120530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12052Cu;
    // 0x120530: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105720u, 0x12052Cu, 0x120534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120534u;
label_120534:
    // 0x120534: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x120534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x120538: 0x122100  sll         $a0, $s2, 4
    ctx->pc = 0x120538u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x12053c: 0x24426ff8  addiu       $v0, $v0, 0x6FF8
    ctx->pc = 0x12053cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28664));
    // 0x120540: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x120540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x120544: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x120544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x120548: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x120548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12054c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x12054Cu;
    {
        const bool branch_taken_0x12054c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x12054c) {
            ctx->pc = 0x120588u;
            goto label_120588;
        }
    }
    ctx->pc = 0x120554u;
    // 0x120554: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x120554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x120558: 0x24426ff0  addiu       $v0, $v0, 0x6FF0
    ctx->pc = 0x120558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28656));
    // 0x12055c: 0x449021  addu        $s2, $v0, $a0
    ctx->pc = 0x12055cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x120560: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x120560u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_120564:
    // 0x120564: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x120564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x120568: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x120568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12056c: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x12056cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x120570: 0xc0438c6  jal         func_10E318
    ctx->pc = 0x120570u;
    SET_GPR_U32(ctx, 31, 0x120578u);
    ctx->pc = 0x120574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120570u;
    // 0x120574: 0x27a7005c  addiu       $a3, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E318u, 0x120570u, 0x120578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120578u;
label_120578:
    // 0x120578: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x120578u;
    {
        const bool branch_taken_0x120578 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x120578) {
            ctx->pc = 0x120564u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120564;
        }
    }
    ctx->pc = 0x120580u;
    // 0x120580: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x120580u;
    {
        const bool branch_taken_0x120580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120580) {
            ctx->pc = 0x1205B8u;
            goto label_1205b8;
        }
    }
    ctx->pc = 0x120588u;
label_120588:
    // 0x120588: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x120588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x12058c: 0x24426ff0  addiu       $v0, $v0, 0x6FF0
    ctx->pc = 0x12058cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28656));
    // 0x120590: 0x449021  addu        $s2, $v0, $a0
    ctx->pc = 0x120590u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x120594: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x120594u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_120598:
    // 0x120598: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x120598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12059c: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x12059cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1205a0: 0xc0438be  jal         func_10E2F8
    ctx->pc = 0x1205A0u;
    SET_GPR_U32(ctx, 31, 0x1205A8u);
    ctx->pc = 0x1205A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1205A0u;
    // 0x1205a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E2F8u, 0x1205A0u, 0x1205A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1205A8u;
label_1205a8:
    // 0x1205a8: 0x0  nop
    ctx->pc = 0x1205a8u;
    // NOP
    // 0x1205ac: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1205ACu;
    {
        const bool branch_taken_0x1205ac = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1205ac) {
            ctx->pc = 0x120598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120598;
        }
    }
    ctx->pc = 0x1205B4u;
    // 0x1205b4: 0x0  nop
    ctx->pc = 0x1205b4u;
    // NOP
label_1205b8:
    // 0x1205b8: 0xc043600  jal         func_10D800
    ctx->pc = 0x1205B8u;
    SET_GPR_U32(ctx, 31, 0x1205C0u);
    ctx->pc = 0x1205BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1205B8u;
    // 0x1205bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D800u, 0x1205B8u, 0x1205C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1205C0u;
label_1205c0:
    // 0x1205c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1205c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1205c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1205c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1205c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1205c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1205cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1205ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1205d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1205D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1205D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1205D0u;
        // 0x1205d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1205D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1205D8u;
    // 0x1205d8: 0x0  nop
    ctx->pc = 0x1205d8u;
    // NOP
    // 0x1205dc: 0x0  nop
    ctx->pc = 0x1205dcu;
    // NOP
    ctx->pc = 0x1205e0u;
}
