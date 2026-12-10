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

// Function: sub_002F2820
// Address: 0x2f2820 - 0x2f28f0
void sub_002F2820_0x2f2820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2820_0x2f2820");
#endif

    switch (ctx->pc) {
        case 0x2f2854u: goto label_2f2854;
        case 0x2f2880u: goto label_2f2880;
        default: break;
    }

    ctx->pc = 0x2f2820u;

    // 0x2f2820: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f2820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f2824: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f2824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f2828: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f2828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2f282c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f282cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2830: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f2830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f2834: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f2834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f2838: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F2838u;
    {
        const bool branch_taken_0x2f2838 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2838u;
        // 0x2f283c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2838) {
            ctx->pc = 0x2F2854u;
            goto label_2f2854;
        }
    }
    ctx->pc = 0x2F2840u;
    // 0x2f2840: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f2840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f2844: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f2844u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f2848: 0x0  nop
    ctx->pc = 0x2f2848u;
    // NOP
    // 0x2f284c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F284Cu;
    {
        const bool branch_taken_0x2f284c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F284Cu;
        // 0x2f2850: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f284c) {
            ctx->pc = 0x2F2858u;
            goto label_2f2858;
        }
    }
    ctx->pc = 0x2F2854u;
label_2f2854:
    // 0x2f2854: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f2854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f2858:
    // 0x2f2858: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f2858u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f285c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f285cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f2860: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2864: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f2864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f2868: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f2868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f286c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f286cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2870: 0x90510012  lbu         $s1, 0x12($v0)
    ctx->pc = 0x2f2870u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f2874: 0x90450011  lbu         $a1, 0x11($v0)
    ctx->pc = 0x2f2874u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x2f2878: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2F2878u;
    SET_GPR_U32(ctx, 31, 0x2F2880u);
    ctx->pc = 0x2F287Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2878u;
    // 0x2f287c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2F2878u, 0x2F2880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2880u;
label_2f2880:
    // 0x2f2880: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2f2880u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f2884: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2888: 0x50c20010  beql        $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F2888u;
    {
        const bool branch_taken_0x2f2888 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f2888) {
            ctx->pc = 0x2F288Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2888u;
            // 0x2f288c: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F28CCu;
            goto label_2f28cc;
        }
    }
    ctx->pc = 0x2F2890u;
    // 0x2f2890: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f2890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f2894: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2f2894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2f2898: 0x8c455cf0  lw          $a1, 0x5CF0($v0)
    ctx->pc = 0x2f2898u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f289c: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x2f289cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f28a0: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x2f28a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f28a4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f28a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f28a8: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x2f28a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2f28ac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f28acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f28b0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f28b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f28b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f28b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f28b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f28b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f28bc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f28bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f28c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f28c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f28c4: 0x84420030  lh          $v0, 0x30($v0)
    ctx->pc = 0x2f28c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2f28c8: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x2f28c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f28cc:
    // 0x2f28cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f28ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f28d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f28d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f28d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f28d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f28d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f28d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f28dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F28DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F28E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F28DCu;
        // 0x2f28e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F28DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F28E4u;
    // 0x2f28e4: 0x0  nop
    ctx->pc = 0x2f28e4u;
    // NOP
    // 0x2f28e8: 0x0  nop
    ctx->pc = 0x2f28e8u;
    // NOP
    // 0x2f28ec: 0x0  nop
    ctx->pc = 0x2f28ecu;
    // NOP
    ctx->pc = 0x2f28f0u;
}
