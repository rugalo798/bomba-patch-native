#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00140120
// Address: 0x140120 - 0x140230
void sub_00140120_0x140120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140120_0x140120");
#endif

    switch (ctx->pc) {
        case 0x14016cu: goto label_14016c;
        case 0x140188u: goto label_140188;
        case 0x140198u: goto label_140198;
        case 0x1401a0u: goto label_1401a0;
        case 0x1401a8u: goto label_1401a8;
        case 0x1401b0u: goto label_1401b0;
        case 0x1401ecu: goto label_1401ec;
        case 0x1401f4u: goto label_1401f4;
        case 0x1401fcu: goto label_1401fc;
        case 0x140204u: goto label_140204;
        case 0x14020cu: goto label_14020c;
        default: break;
    }

    ctx->pc = 0x140120u;
    if (std::getenv("PS2X_DMAQ_LOG")) {
        const uint32_t qb = 0x4E2A00u + GPR_U32(ctx, 4) * 12u;
        std::fprintf(stderr, "[dmaq] enqueue ch=%u mode=%u tag=0x%x flag=%u cb=0x%x head=0x%x tail=0x%x\n",
                     GPR_U32(ctx, 4), GPR_U32(ctx, 5), GPR_U32(ctx, 6), GPR_U32(ctx, 7),
                     GPR_U32(ctx, 6), READ32(qb), READ32(qb + 4u));
    }

    // 0x140120: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x140120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x140124: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x140124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x140128: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x140128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14012c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x14012cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140130: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x140130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x140134: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x140134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x140138: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x140138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14013c: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x14013cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x140140: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x140140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x140144: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140148: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x140148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14014c: 0x24420a00  addiu       $v0, $v0, 0xA00
    ctx->pc = 0x14014cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2560));
    // 0x140150: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x140150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x140154: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140158: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x140158u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14015c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x14015cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140160: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x140160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140164: 0xc043d08  jal         func_10F420
    ctx->pc = 0x140164u;
    SET_GPR_U32(ctx, 31, 0x14016Cu);
    ctx->pc = 0x140168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140164u;
    // 0x140168: 0x24502000  addiu       $s0, $v0, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x140164u, 0x14016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14016Cu;
label_14016c:
    // 0x14016c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x14016cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140170: 0x8c442aa8  lw          $a0, 0x2AA8($v0)
    ctx->pc = 0x140170u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4E2AA8u));
    // 0x140174: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x140174u;
    {
        const bool branch_taken_0x140174 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x140174) {
            ctx->pc = 0x1401A8u;
            goto label_1401a8;
        }
    }
    ctx->pc = 0x14017Cu;
    // 0x14017c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x14017cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x140180: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140184: 0xac432aa8  sw          $v1, 0x2AA8($v0)
    ctx->pc = 0x140184u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4E2AA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E2AA8u, _value); } while (0);
label_140188:
    // 0x140188: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x140188u;
    {
        const bool branch_taken_0x140188 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x140188) {
            ctx->pc = 0x1401B0u;
            goto label_1401b0;
        }
    }
    ctx->pc = 0x140190u;
    // 0x140190: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x140190u;
    SET_GPR_U32(ctx, 31, 0x140198u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x140190u, 0x140198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140198u;
label_140198:
    // 0x140198: 0xc043d08  jal         func_10F420
    ctx->pc = 0x140198u;
    SET_GPR_U32(ctx, 31, 0x1401A0u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x140198u, 0x1401A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1401A0u;
label_1401a0:
    // 0x1401a0: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1401A0u;
    {
        const bool branch_taken_0x1401a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1401a0) {
            ctx->pc = 0x14016Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14016c;
        }
    }
    ctx->pc = 0x1401A8u;
label_1401a8:
    // 0x1401a8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1401A8u;
    {
        const bool branch_taken_0x1401a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1401ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1401A8u;
        // 0x1401ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1401a8) {
            ctx->pc = 0x140188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140188;
        }
    }
    ctx->pc = 0x1401B0u;
label_1401b0:
    // 0x1401b0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1401b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1401b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1401b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1401b8: 0xa0820004  sb          $v0, 0x4($a0)
    ctx->pc = 0x1401b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x1401bc: 0xa0940005  sb          $s4, 0x5($a0)
    ctx->pc = 0x1401bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 20));
    // 0x1401c0: 0xa0930006  sb          $s3, 0x6($a0)
    ctx->pc = 0x1401c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 19));
    // 0x1401c4: 0xa0910007  sb          $s1, 0x7($a0)
    ctx->pc = 0x1401c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 17));
    // 0x1401c8: 0xac920008  sw          $s2, 0x8($a0)
    ctx->pc = 0x1401c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 18));
    // 0x1401cc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1401ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1401d0: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1401D0u;
    {
        const bool branch_taken_0x1401d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1401d0) {
            ctx->pc = 0x1401D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1401D0u;
            // 0x1401d4: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1401DCu;
            goto label_1401dc;
        }
    }
    ctx->pc = 0x1401D8u;
    // 0x1401d8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1401d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_1401dc:
    // 0x1401dc: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x1401dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x1401e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1401e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1401e4: 0x50820005  beql        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1401E4u;
    {
        const bool branch_taken_0x1401e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1401e4) {
            ctx->pc = 0x1401E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1401E4u;
            // 0x1401e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1401FCu;
            goto label_1401fc;
        }
    }
    ctx->pc = 0x1401ECu;
label_1401ec:
    // 0x1401ec: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x1401ECu;
    SET_GPR_U32(ctx, 31, 0x1401F4u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x1401ECu, 0x1401F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1401F4u;
label_1401f4:
    // 0x1401f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1401F4u;
    {
        const bool branch_taken_0x1401f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1401F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1401F4u;
        // 0x1401f8: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1401f4) {
            ctx->pc = 0x14020Cu;
            goto label_14020c;
        }
    }
    ctx->pc = 0x1401FCu;
label_1401fc:
    // 0x1401fc: 0xc0501a0  jal         func_140680
    if (std::getenv("PS2X_DMAQ_LOG")) {
        const uint32_t q = GPR_U32(ctx, 4);
        std::fprintf(stderr, "[dmaq] startq q=0x%x head=0x%x tail=0x%x\n",
                     q, q ? READ32(q) : 0u, q ? READ32(q + 4u) : 0u);
    }
    ctx->pc = 0x1401FCu;
    SET_GPR_U32(ctx, 31, 0x140204u);
    ctx->pc = 0x140680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140680u, 0x1401FCu, 0x140204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140204u;
label_140204:
    // 0x140204: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x140204u;
    {
        const bool branch_taken_0x140204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140204) {
            ctx->pc = 0x1401ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1401ec;
        }
    }
    ctx->pc = 0x14020Cu;
label_14020c:
    // 0x14020c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14020cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x140210: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x140210u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x140214: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x140214u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x140218: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x140218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14021c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14021cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140220: 0x3e00008  jr          $ra
    ctx->pc = 0x140220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140220u;
        // 0x140224: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140228u;
    // 0x140228: 0x0  nop
    ctx->pc = 0x140228u;
    // NOP
    // 0x14022c: 0x0  nop
    ctx->pc = 0x14022cu;
    // NOP
    ctx->pc = 0x140230u;
}
