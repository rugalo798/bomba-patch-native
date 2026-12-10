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

// Function: sub_0014D5B0
// Address: 0x14d5b0 - 0x14d7c0
void sub_0014D5B0_0x14d5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D5B0_0x14d5b0");
#endif

    switch (ctx->pc) {
        case 0x14d5dcu: goto label_14d5dc;
        case 0x14d60cu: goto label_14d60c;
        case 0x14d630u: goto label_14d630;
        case 0x14d64cu: goto label_14d64c;
        case 0x14d65cu: goto label_14d65c;
        case 0x14d664u: goto label_14d664;
        case 0x14d674u: goto label_14d674;
        case 0x14d680u: goto label_14d680;
        case 0x14d68cu: goto label_14d68c;
        case 0x14d6dcu: goto label_14d6dc;
        case 0x14d6fcu: goto label_14d6fc;
        case 0x14d734u: goto label_14d734;
        case 0x14d744u: goto label_14d744;
        case 0x14d788u: goto label_14d788;
        case 0x14d790u: goto label_14d790;
        case 0x14d798u: goto label_14d798;
        case 0x14d7a0u: goto label_14d7a0;
        case 0x14d7b0u: goto label_14d7b0;
        case 0x14d6a0u: goto label_14d6a0;
        default: break;
    }

    ctx->pc = 0x14d5b0u;

    // 0x14d5b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14d5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14d5b4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d5b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14d5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14d5bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14d5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14d5c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14d5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14d5c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x14d5c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d5c8: 0xa045cf0a  sb          $a1, -0x30F6($v0)
    ctx->pc = 0x14d5c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4ECF0Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4ECF0Au, _value); } while (0);
    // 0x14d5cc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d5d0: 0x8c42cf00  lw          $v0, -0x3100($v0)
    ctx->pc = 0x14d5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4ECF00u));
    // 0x14d5d4: 0x1451002a  bne         $v0, $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x14D5D4u;
    {
        const bool branch_taken_0x14d5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x14D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D5D4u;
        // 0x14d5d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d5d4) {
            ctx->pc = 0x14D680u;
            goto label_14d680;
        }
    }
    ctx->pc = 0x14D5DCu;
label_14d5dc:
    // 0x14d5dc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d5e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14d5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14d5e4: 0x8c42cf04  lw          $v0, -0x30FC($v0)
    ctx->pc = 0x14d5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4ECF04u));
    // 0x14d5e8: 0x50430022  beql        $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x14D5E8u;
    {
        const bool branch_taken_0x14d5e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14d5e8) {
            ctx->pc = 0x14D5ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14D5E8u;
            // 0x14d5ec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14D674u;
            goto label_14d674;
        }
    }
    ctx->pc = 0x14D5F0u;
    // 0x14d5f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14d5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d5f4: 0x1044001f  beq         $v0, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x14D5F4u;
    {
        const bool branch_taken_0x14d5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x14d5f4) {
            ctx->pc = 0x14D674u;
            goto label_14d674;
        }
    }
    ctx->pc = 0x14D5FCu;
    // 0x14d5fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D5FCu;
    {
        const bool branch_taken_0x14d5fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d5fc) {
            ctx->pc = 0x14D60Cu;
            goto label_14d60c;
        }
    }
    ctx->pc = 0x14D604u;
    // 0x14d604: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x14D604u;
    {
        const bool branch_taken_0x14d604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D604u;
        // 0x14d608: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d604) {
            ctx->pc = 0x14D678u;
            goto label_14d678;
        }
    }
    ctx->pc = 0x14D60Cu;
label_14d60c:
    // 0x14d60c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14d60cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x14d610: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d614: 0xac71cf00  sw          $s1, -0x3100($v1)
    ctx->pc = 0x14d614u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x4ECF00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECF00u, _value); } while (0);
    // 0x14d618: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14d618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d61c: 0xac44cf04  sw          $a0, -0x30FC($v0)
    ctx->pc = 0x14d61cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4ECF04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECF04u, _value); } while (0);
    // 0x14d620: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14d620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d624: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14d624u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d628: 0xc04daf8  jal         func_136BE0
    ctx->pc = 0x14D628u;
    SET_GPR_U32(ctx, 31, 0x14D630u);
    ctx->pc = 0x14D62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D628u;
    // 0x14d62c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136BE0u, 0x14D628u, 0x14D630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D630u;
label_14d630:
    // 0x14d630: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14d630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d634: 0x5222000b  beql        $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x14D634u;
    {
        const bool branch_taken_0x14d634 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d634) {
            ctx->pc = 0x14D638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14D634u;
            // 0x14d638: 0x3c034300  lui         $v1, 0x4300 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14D664u;
            goto label_14d664;
        }
    }
    ctx->pc = 0x14D63Cu;
    // 0x14d63c: 0x52200003  beql        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D63Cu;
    {
        const bool branch_taken_0x14d63c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d63c) {
            ctx->pc = 0x14D640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14D63Cu;
            // 0x14d640: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14D64Cu;
            goto label_14d64c;
        }
    }
    ctx->pc = 0x14D644u;
    // 0x14d644: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x14D644u;
    {
        const bool branch_taken_0x14d644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d644) {
            ctx->pc = 0x14D674u;
            goto label_14d674;
        }
    }
    ctx->pc = 0x14D64Cu;
label_14d64c:
    // 0x14d64c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d64cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d650: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14d650u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14d654: 0xc04dad8  jal         func_136B60
    ctx->pc = 0x14D654u;
    SET_GPR_U32(ctx, 31, 0x14D65Cu);
    ctx->pc = 0x14D658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D654u;
    // 0x14d658: 0xa443cf08  sh          $v1, -0x30F8($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4294954760), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136B60u, 0x14D654u, 0x14D65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D65Cu;
label_14d65c:
    // 0x14d65c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14D65Cu;
    {
        const bool branch_taken_0x14d65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d65c) {
            ctx->pc = 0x14D674u;
            goto label_14d674;
        }
    }
    ctx->pc = 0x14D664u;
label_14d664:
    // 0x14d664: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d668: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x14d668u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14d66c: 0xc04dad8  jal         func_136B60
    ctx->pc = 0x14D66Cu;
    SET_GPR_U32(ctx, 31, 0x14D674u);
    ctx->pc = 0x14D670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D66Cu;
    // 0x14d670: 0xa440cf08  sh          $zero, -0x30F8($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4294954760), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136B60u, 0x14D66Cu, 0x14D674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D674u;
label_14d674:
    // 0x14d674: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x14d674u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14d678:
    // 0x14d678: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14D678u;
    {
        const bool branch_taken_0x14d678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D678u;
        // 0x14d67c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d678) {
            ctx->pc = 0x14D68Cu;
            goto label_14d68c;
        }
    }
    ctx->pc = 0x14D680u;
label_14d680:
    // 0x14d680: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d684: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x14D684u;
    {
        const bool branch_taken_0x14d684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D684u;
        // 0x14d688: 0xac40cf04  sw          $zero, -0x30FC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294954756), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d684) {
            ctx->pc = 0x14D5DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d5dc;
        }
    }
    ctx->pc = 0x14D68Cu;
label_14d68c:
    // 0x14d68c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14d68cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d690: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14d690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d694: 0x3e00008  jr          $ra
    ctx->pc = 0x14D694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D694u;
        // 0x14d698: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D69Cu;
    // 0x14d69c: 0x0  nop
    ctx->pc = 0x14d69cu;
    // NOP
label_14d6a0:
    // 0x14d6a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14d6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14d6a4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14d6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x14d6a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14d6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14d6ac: 0x8c64cf04  lw          $a0, -0x30FC($v1)
    ctx->pc = 0x14d6acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4ECF04u));
    // 0x14d6b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14d6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d6b4: 0x1483003e  bne         $a0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x14D6B4u;
    {
        const bool branch_taken_0x14d6b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x14d6b4) {
            ctx->pc = 0x14D7B0u;
            goto label_14d7b0;
        }
    }
    ctx->pc = 0x14D6BCu;
    // 0x14d6bc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d6c0: 0x8c42cf00  lw          $v0, -0x3100($v0)
    ctx->pc = 0x14d6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4ECF00u));
    // 0x14d6c4: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x14D6C4u;
    {
        const bool branch_taken_0x14d6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14d6c4) {
            ctx->pc = 0x14D6FCu;
            goto label_14d6fc;
        }
    }
    ctx->pc = 0x14D6CCu;
    // 0x14d6cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D6CCu;
    {
        const bool branch_taken_0x14d6cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d6cc) {
            ctx->pc = 0x14D6DCu;
            goto label_14d6dc;
        }
    }
    ctx->pc = 0x14D6D4u;
    // 0x14d6d4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x14D6D4u;
    {
        const bool branch_taken_0x14d6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d6d4) {
            ctx->pc = 0x14D718u;
            goto label_14d718;
        }
    }
    ctx->pc = 0x14D6DCu;
label_14d6dc:
    // 0x14d6dc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d6e0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14d6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x14d6e4: 0x8444cf08  lh          $a0, -0x30F8($v0)
    ctx->pc = 0x14d6e4u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4ECF08u));
    // 0x14d6e8: 0x9063cf0a  lbu         $v1, -0x30F6($v1)
    ctx->pc = 0x14d6e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4ECF0Au));
    // 0x14d6ec: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d6f0: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x14d6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14d6f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14D6F4u;
    {
        const bool branch_taken_0x14d6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D6F4u;
        // 0x14d6f8: 0xa443cf08  sh          $v1, -0x30F8($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294954760), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d6f4) {
            ctx->pc = 0x14D718u;
            goto label_14d718;
        }
    }
    ctx->pc = 0x14D6FCu;
label_14d6fc:
    // 0x14d6fc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d700: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14d700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x14d704: 0x9044cf0a  lbu         $a0, -0x30F6($v0)
    ctx->pc = 0x14d704u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x4ECF0Au));
    // 0x14d708: 0x8463cf08  lh          $v1, -0x30F8($v1)
    ctx->pc = 0x14d708u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4ECF08u));
    // 0x14d70c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d710: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14d710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14d714: 0xa443cf08  sh          $v1, -0x30F8($v0)
    ctx->pc = 0x14d714u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4ECF08u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4ECF08u, _value); } while (0);
label_14d718:
    // 0x14d718: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d71c: 0x8444cf08  lh          $a0, -0x30F8($v0)
    ctx->pc = 0x14d71cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4ECF08u));
    // 0x14d720: 0x28810100  slti        $at, $a0, 0x100
    ctx->pc = 0x14d720u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x14d724: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D724u;
    {
        const bool branch_taken_0x14d724 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d724) {
            ctx->pc = 0x14D734u;
            goto label_14d734;
        }
    }
    ctx->pc = 0x14D72Cu;
    // 0x14d72c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14D72Cu;
    {
        const bool branch_taken_0x14d72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D72Cu;
        // 0x14d730: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d72c) {
            ctx->pc = 0x14D744u;
            goto label_14d744;
        }
    }
    ctx->pc = 0x14D734u;
label_14d734:
    // 0x14d734: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D734u;
    {
        const bool branch_taken_0x14d734 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x14d734) {
            ctx->pc = 0x14D744u;
            goto label_14d744;
        }
    }
    ctx->pc = 0x14D73Cu;
    // 0x14d73c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x14D73Cu;
    {
        const bool branch_taken_0x14d73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D73Cu;
        // 0x14d740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d73c) {
            ctx->pc = 0x14D744u;
            goto label_14d744;
        }
    }
    ctx->pc = 0x14D744u;
label_14d744:
    // 0x14d744: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d748: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x14d748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x14d74c: 0xa444cf08  sh          $a0, -0x30F8($v0)
    ctx->pc = 0x14d74cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4ECF08u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4ECF08u, _value); } while (0);
    // 0x14d750: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14d750u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d754: 0x34628081  ori         $v0, $v1, 0x8081
    ctx->pc = 0x14d754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32897);
    // 0x14d758: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x14d758u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x14d75c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d760: 0x8443cf08  lh          $v1, -0x30F8($v0)
    ctx->pc = 0x14d760u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4ECF08u));
    // 0x14d764: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x14d764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x14d768: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x14d768u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14d76c: 0x0  nop
    ctx->pc = 0x14d76cu;
    // NOP
    // 0x14d770: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x14d770u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x14d774: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14d774u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d778: 0x0  nop
    ctx->pc = 0x14d778u;
    // NOP
    // 0x14d77c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14d77cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14d780: 0xc04dad8  jal         func_136B60
    ctx->pc = 0x14D780u;
    SET_GPR_U32(ctx, 31, 0x14D788u);
    ctx->pc = 0x14D784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D780u;
    // 0x14d784: 0x4600131d  msub.s      $f12, $f2, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136B60u, 0x14D780u, 0x14D788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D788u;
label_14d788:
    // 0x14d788: 0xc04dabc  jal         func_136AF0
    ctx->pc = 0x14D788u;
    SET_GPR_U32(ctx, 31, 0x14D790u);
    ctx->pc = 0x136AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136AF0u, 0x14D788u, 0x14D790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D790u;
label_14d790:
    // 0x14d790: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D790u;
    {
        const bool branch_taken_0x14d790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d790) {
            ctx->pc = 0x14D7A0u;
            goto label_14d7a0;
        }
    }
    ctx->pc = 0x14D798u;
label_14d798:
    // 0x14d798: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14D798u;
    {
        const bool branch_taken_0x14d798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D798u;
        // 0x14d79c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d798) {
            ctx->pc = 0x14D7B4u;
            goto label_14d7b4;
        }
    }
    ctx->pc = 0x14D7A0u;
label_14d7a0:
    // 0x14d7a0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x14d7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14d7a4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14d7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x14d7a8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x14D7A8u;
    {
        const bool branch_taken_0x14d7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D7A8u;
        // 0x14d7ac: 0xac64cf04  sw          $a0, -0x30FC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294954756), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d7a8) {
            ctx->pc = 0x14D798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d798;
        }
    }
    ctx->pc = 0x14D7B0u;
label_14d7b0:
    // 0x14d7b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14d7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14d7b4:
    // 0x14d7b4: 0x3e00008  jr          $ra
    ctx->pc = 0x14D7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D7B4u;
        // 0x14d7b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D7BCu;
    // 0x14d7bc: 0x0  nop
    ctx->pc = 0x14d7bcu;
    // NOP
    ctx->pc = 0x14d7c0u;
}
