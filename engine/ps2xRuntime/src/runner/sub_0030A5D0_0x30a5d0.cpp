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

// Function: sub_0030A5D0
// Address: 0x30a5d0 - 0x30a740
void sub_0030A5D0_0x30a5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A5D0_0x30a5d0");
#endif

    switch (ctx->pc) {
        case 0x30a654u: goto label_30a654;
        case 0x30a678u: goto label_30a678;
        case 0x30a6e0u: goto label_30a6e0;
        case 0x30a6e8u: goto label_30a6e8;
        case 0x30a6f0u: goto label_30a6f0;
        case 0x30a704u: goto label_30a704;
        default: break;
    }

    ctx->pc = 0x30a5d0u;

    // 0x30a5d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x30a5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x30a5d4: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x30a5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x30a5d8: 0xc4619100  lwc1        $f1, -0x6F00($v1)
    ctx->pc = 0x30a5d8u;
    { uint32_t bits = FAST_READ32(0x399100u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30a5dc: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x30a5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x30a5e0: 0xc4409104  lwc1        $f0, -0x6EFC($v0)
    ctx->pc = 0x30a5e0u;
    { uint32_t bits = FAST_READ32(0x399104u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x30a5e4: 0x27a60000  addiu       $a2, $sp, 0x0
    ctx->pc = 0x30a5e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x30a5e8: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x30a5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x30a5ec: 0xc4659108  lwc1        $f5, -0x6EF8($v1)
    ctx->pc = 0x30a5ecu;
    { uint32_t bits = FAST_READ32(0x399108u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x30a5f0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x30a5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x30a5f4: 0xc444910c  lwc1        $f4, -0x6EF4($v0)
    ctx->pc = 0x30a5f4u;
    { uint32_t bits = FAST_READ32(0x39910Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x30a5f8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x30a5f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x30a5fc: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x30a5fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x30a600: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x30a600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x30a604: 0xc4639110  lwc1        $f3, -0x6EF0($v1)
    ctx->pc = 0x30a604u;
    { uint32_t bits = FAST_READ32(0x399110u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x30a608: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x30a608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x30a60c: 0xc4429114  lwc1        $f2, -0x6EEC($v0)
    ctx->pc = 0x30a60cu;
    { uint32_t bits = FAST_READ32(0x399114u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x30a610: 0xe7a50008  swc1        $f5, 0x8($sp)
    ctx->pc = 0x30a610u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x30a614: 0xe7a4000c  swc1        $f4, 0xC($sp)
    ctx->pc = 0x30a614u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x30a618: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x30a618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x30a61c: 0xc4619118  lwc1        $f1, -0x6EE8($v1)
    ctx->pc = 0x30a61cu;
    { uint32_t bits = FAST_READ32(0x399118u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30a620: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x30a620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x30a624: 0xc440911c  lwc1        $f0, -0x6EE4($v0)
    ctx->pc = 0x30a624u;
    { uint32_t bits = FAST_READ32(0x39911Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x30a628: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x30a628u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x30a62c: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x30a62cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x30a630: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x30a630u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x30a634: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x30a634u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x30a638: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30a638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30a63c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x30A63Cu;
    {
        const bool branch_taken_0x30a63c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x30A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A63Cu;
        // 0x30a640: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a63c) {
            ctx->pc = 0x30A688u;
            goto label_30a688;
        }
    }
    ctx->pc = 0x30A644u;
    // 0x30a644: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x30A644u;
    {
        const bool branch_taken_0x30a644 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a644) {
            ctx->pc = 0x30A68Cu;
            goto label_30a68c;
        }
    }
    ctx->pc = 0x30A64Cu;
    // 0x30a64c: 0x94850036  lhu         $a1, 0x36($a0)
    ctx->pc = 0x30a64cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x30a650: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x30a650u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30a654:
    // 0x30a654: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30a654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x30a658: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x30A658u;
    {
        const bool branch_taken_0x30a658 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x30a658) {
            ctx->pc = 0x30A678u;
            goto label_30a678;
        }
    }
    ctx->pc = 0x30A660u;
    // 0x30a660: 0x94830038  lhu         $v1, 0x38($a0)
    ctx->pc = 0x30a660u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x30a664: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x30a664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x30a668: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30A668u;
    {
        const bool branch_taken_0x30a668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30a668) {
            ctx->pc = 0x30A678u;
            goto label_30a678;
        }
    }
    ctx->pc = 0x30A670u;
    // 0x30a670: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x30A670u;
    {
        const bool branch_taken_0x30a670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A670u;
        // 0x30a674: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a670) {
            ctx->pc = 0x30A68Cu;
            goto label_30a68c;
        }
    }
    ctx->pc = 0x30A678u;
label_30a678:
    // 0x30a678: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x30a678u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x30a67c: 0x28e20004  slti        $v0, $a3, 0x4
    ctx->pc = 0x30a67cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x30a680: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x30A680u;
    {
        const bool branch_taken_0x30a680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30A684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A680u;
        // 0x30a684: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a680) {
            ctx->pc = 0x30A654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a654;
        }
    }
    ctx->pc = 0x30A688u;
label_30a688:
    // 0x30a688: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30a688u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30a68c:
    // 0x30a68c: 0x3e00008  jr          $ra
    ctx->pc = 0x30A68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A68Cu;
        // 0x30a690: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A694u;
    // 0x30a694: 0x0  nop
    ctx->pc = 0x30a694u;
    // NOP
    // 0x30a698: 0x0  nop
    ctx->pc = 0x30a698u;
    // NOP
    // 0x30a69c: 0x0  nop
    ctx->pc = 0x30a69cu;
    // NOP
    // 0x30a6a0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x30a6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x30a6a4: 0x50c20010  beql        $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x30A6A4u;
    {
        const bool branch_taken_0x30a6a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x30a6a4) {
            ctx->pc = 0x30A6A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A6A4u;
            // 0x30a6a8: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A6E8u;
            goto label_30a6e8;
        }
    }
    ctx->pc = 0x30A6ACu;
    // 0x30a6ac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x30a6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x30a6b0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x30a6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x30a6b4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x30A6B4u;
    {
        const bool branch_taken_0x30a6b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30a6b4) {
            ctx->pc = 0x30A6F0u;
            goto label_30a6f0;
        }
    }
    ctx->pc = 0x30A6BCu;
    // 0x30a6bc: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x30a6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x30a6c0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x30A6C0u;
    {
        const bool branch_taken_0x30a6c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30a6c0) {
            ctx->pc = 0x30A6F0u;
            goto label_30a6f0;
        }
    }
    ctx->pc = 0x30A6C8u;
    // 0x30a6c8: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x30a6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30a6cc: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x30a6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x30a6d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30a6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x30a6d4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x30a6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x30a6d8: 0x8c420080  lw          $v0, 0x80($v0)
    ctx->pc = 0x30a6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x30a6dc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x30a6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_30a6e0:
    // 0x30a6e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x30A6E0u;
    {
        const bool branch_taken_0x30a6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A6E0u;
        // 0x30a6e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a6e0) {
            ctx->pc = 0x30A704u;
            goto label_30a704;
        }
    }
    ctx->pc = 0x30A6E8u;
label_30a6e8:
    // 0x30a6e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x30A6E8u;
    {
        const bool branch_taken_0x30a6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A6E8u;
        // 0x30a6ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a6e8) {
            ctx->pc = 0x30A704u;
            goto label_30a704;
        }
    }
    ctx->pc = 0x30A6F0u;
label_30a6f0:
    // 0x30a6f0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x30a6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x30a6f4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x30a6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x30a6f8: 0x8c4208e0  lw          $v0, 0x8E0($v0)
    ctx->pc = 0x30a6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2272)));
    // 0x30a6fc: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x30A6FCu;
    {
        const bool branch_taken_0x30a6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A6FCu;
        // 0x30a700: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a6fc) {
            ctx->pc = 0x30A6E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a6e0;
        }
    }
    ctx->pc = 0x30A704u;
label_30a704:
    // 0x30a704: 0x3e00008  jr          $ra
    ctx->pc = 0x30A704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A70Cu;
    // 0x30a70c: 0x0  nop
    ctx->pc = 0x30a70cu;
    // NOP
    // 0x30a710: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x30a710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x30a714: 0x471823  subu        $v1, $v0, $a3
    ctx->pc = 0x30a714u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x30a718: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30a718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x30a71c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30a71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30a720: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x30a720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x30a724: 0x90c30058  lbu         $v1, 0x58($a2)
    ctx->pc = 0x30a724u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x30a728: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x30a728u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x30a72c: 0x8cc3005c  lw          $v1, 0x5C($a2)
    ctx->pc = 0x30a72cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
    // 0x30a730: 0x3e00008  jr          $ra
    ctx->pc = 0x30A730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A730u;
        // 0x30a734: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A738u;
    // 0x30a738: 0x0  nop
    ctx->pc = 0x30a738u;
    // NOP
    // 0x30a73c: 0x0  nop
    ctx->pc = 0x30a73cu;
    // NOP
    ctx->pc = 0x30a740u;
}
