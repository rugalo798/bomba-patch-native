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

// Function: sub_001F4760
// Address: 0x1f4760 - 0x1f48c0
void sub_001F4760_0x1f4760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F4760_0x1f4760");
#endif

    switch (ctx->pc) {
        case 0x1f4788u: goto label_1f4788;
        case 0x1f47d4u: goto label_1f47d4;
        case 0x1f47dcu: goto label_1f47dc;
        case 0x1f47ecu: goto label_1f47ec;
        case 0x1f47f4u: goto label_1f47f4;
        case 0x1f4830u: goto label_1f4830;
        case 0x1f4838u: goto label_1f4838;
        case 0x1f4840u: goto label_1f4840;
        case 0x1f4848u: goto label_1f4848;
        case 0x1f4850u: goto label_1f4850;
        case 0x1f48a8u: goto label_1f48a8;
        default: break;
    }

    ctx->pc = 0x1f4760u;

    // 0x1f4760: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f4760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f4764: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4768: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f4768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f476c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1f476cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4770: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f4770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f4774: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1f4774u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4778: 0x8c482150  lw          $t0, 0x2150($v0)
    ctx->pc = 0x1f4778u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x572150u));
    // 0x1f477c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f477cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4780: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f4780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f4784: 0x24632200  addiu       $v1, $v1, 0x2200
    ctx->pc = 0x1f4784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8704));
label_1f4788:
    // 0x1f4788: 0x312700ff  andi        $a3, $t1, 0xFF
    ctx->pc = 0x1f4788u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1f478c: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1f478cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1f4790: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1f4790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1f4794: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1f4794u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f4798: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1f4798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f479c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f479cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f47a0: 0x55020014  bnel        $t0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F47A0u;
    {
        const bool branch_taken_0x1f47a0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f47a0) {
            ctx->pc = 0x1F47A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F47A0u;
            // 0x1f47a4: 0x25220001  addiu       $v0, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F47F4u;
            goto label_1f47f4;
        }
    }
    ctx->pc = 0x1F47A8u;
    // 0x1f47a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f47a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f47ac: 0x24422210  addiu       $v0, $v0, 0x2210
    ctx->pc = 0x1f47acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8720));
    // 0x1f47b0: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x1f47b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f47b4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f47b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f47b8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f47b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f47bc: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F47BCu;
    {
        const bool branch_taken_0x1f47bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F47C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F47BCu;
        // 0x1f47c0: 0xe0502d  daddu       $t2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f47bc) {
            ctx->pc = 0x1F4808u;
            goto label_1f4808;
        }
    }
    ctx->pc = 0x1F47C4u;
    // 0x1f47c4: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x1f47c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f47c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f47c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f47cc: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x1F47CCu;
    SET_GPR_U32(ctx, 31, 0x1F47D4u);
    ctx->pc = 0x1F47D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F47CCu;
    // 0x1f47d0: 0xac502150  sw          $s0, 0x2150($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8528), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x1F47CCu, 0x1F47D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F47D4u;
label_1f47d4:
    // 0x1f47d4: 0xc099ef8  jal         func_267BE0
    ctx->pc = 0x1F47D4u;
    SET_GPR_U32(ctx, 31, 0x1F47DCu);
    ctx->pc = 0x1F47D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F47D4u;
    // 0x1f47d8: 0xa0500007  sb          $s0, 0x7($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BE0u, 0x1F47D4u, 0x1F47DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F47DCu;
label_1f47dc:
    // 0x1f47dc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1f47dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f47e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f47e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f47e4: 0x14830016  bne         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F47E4u;
    {
        const bool branch_taken_0x1f47e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f47e4) {
            ctx->pc = 0x1F4840u;
            goto label_1f4840;
        }
    }
    ctx->pc = 0x1F47ECu;
label_1f47ec:
    // 0x1f47ec: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1F47ECu;
    {
        const bool branch_taken_0x1f47ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F47F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F47ECu;
        // 0x1f47f0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f47ec) {
            ctx->pc = 0x1F48ACu;
            goto label_1f48ac;
        }
    }
    ctx->pc = 0x1F47F4u;
label_1f47f4:
    // 0x1f47f4: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x1f47f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f47f8: 0x29220008  slti        $v0, $t1, 0x8
    ctx->pc = 0x1f47f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1f47fc: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1F47FCu;
    {
        const bool branch_taken_0x1f47fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f47fc) {
            ctx->pc = 0x1F4788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4788;
        }
    }
    ctx->pc = 0x1F4804u;
    // 0x1f4804: 0x0  nop
    ctx->pc = 0x1f4804u;
    // NOP
label_1f4808:
    // 0x1f4808: 0x312200ff  andi        $v0, $t1, 0xFF
    ctx->pc = 0x1f4808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1f480c: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x1f480cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f4810: 0x1450000f  bne         $v0, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1F4810u;
    {
        const bool branch_taken_0x1f4810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x1f4810) {
            ctx->pc = 0x1F4850u;
            goto label_1f4850;
        }
    }
    ctx->pc = 0x1F4818u;
    // 0x1f4818: 0x314200ff  andi        $v0, $t2, 0xFF
    ctx->pc = 0x1f4818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x1f481c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F481Cu;
    {
        const bool branch_taken_0x1f481c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f481c) {
            ctx->pc = 0x1F4850u;
            goto label_1f4850;
        }
    }
    ctx->pc = 0x1F4824u;
    // 0x1f4824: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4828: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x1F4828u;
    SET_GPR_U32(ctx, 31, 0x1F4830u);
    ctx->pc = 0x1F482Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4828u;
    // 0x1f482c: 0xac502150  sw          $s0, 0x2150($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8528), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x1F4828u, 0x1F4830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4830u;
label_1f4830:
    // 0x1f4830: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x1F4830u;
    SET_GPR_U32(ctx, 31, 0x1F4838u);
    ctx->pc = 0x1F4834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4830u;
    // 0x1f4834: 0xa0500007  sb          $s0, 0x7($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x1F4830u, 0x1F4838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4838u;
label_1f4838:
    // 0x1f4838: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1F4838u;
    {
        const bool branch_taken_0x1f4838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4838) {
            ctx->pc = 0x1F48A8u;
            goto label_1f48a8;
        }
    }
    ctx->pc = 0x1F4840u;
label_1f4840:
    // 0x1f4840: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x1F4840u;
    SET_GPR_U32(ctx, 31, 0x1F4848u);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x1F4840u, 0x1F4848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4848u;
label_1f4848:
    // 0x1f4848: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1F4848u;
    {
        const bool branch_taken_0x1f4848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4848) {
            ctx->pc = 0x1F47ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f47ec;
        }
    }
    ctx->pc = 0x1F4850u;
label_1f4850:
    // 0x1f4850: 0x314700ff  andi        $a3, $t2, 0xFF
    ctx->pc = 0x1f4850u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x1f4854: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f4854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f4858: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x1f4858u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1f485c: 0x24632210  addiu       $v1, $v1, 0x2210
    ctx->pc = 0x1f485cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8720));
    // 0x1f4860: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1f4860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1f4864: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f4864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f4868: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1f4868u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1f486c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1f486cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f4870: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1f4870u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f4874: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F4874u;
    {
        const bool branch_taken_0x1f4874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f4874) {
            ctx->pc = 0x1F4878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F4874u;
            // 0x1f4878: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F4888u;
            goto label_1f4888;
        }
    }
    ctx->pc = 0x1F487Cu;
    // 0x1f487c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f487cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f4880: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1f4880u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f4884: 0x1810  mfhi        $v1
    ctx->pc = 0x1f4884u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_1f4888:
    // 0x1f4888: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1f4888u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f488c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1f488cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4890: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1f4890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f4894: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4898: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1f4898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1f489c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x1f489cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x1f48a0: 0xc07da00  jal         func_1F6800
    ctx->pc = 0x1F48A0u;
    SET_GPR_U32(ctx, 31, 0x1F48A8u);
    ctx->pc = 0x1F48A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F48A0u;
    // 0x1f48a4: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6800u, 0x1F48A0u, 0x1F48A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F48A8u;
label_1f48a8:
    // 0x1f48a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f48a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1f48ac:
    // 0x1f48ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f48acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f48b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F48B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F48B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F48B0u;
        // 0x1f48b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F48B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F48B8u;
    // 0x1f48b8: 0x0  nop
    ctx->pc = 0x1f48b8u;
    // NOP
    // 0x1f48bc: 0x0  nop
    ctx->pc = 0x1f48bcu;
    // NOP
    ctx->pc = 0x1f48c0u;
}
