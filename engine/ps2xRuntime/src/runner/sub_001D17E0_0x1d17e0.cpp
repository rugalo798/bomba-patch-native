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

// Function: sub_001D17E0
// Address: 0x1d17e0 - 0x1d1870
void sub_001D17E0_0x1d17e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D17E0_0x1d17e0");
#endif

    switch (ctx->pc) {
        case 0x1d1808u: goto label_1d1808;
        case 0x1d1828u: goto label_1d1828;
        case 0x1d184cu: goto label_1d184c;
        case 0x1d1854u: goto label_1d1854;
        default: break;
    }

    ctx->pc = 0x1d17e0u;

    // 0x1d17e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d17e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d17e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d17e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d17e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d17e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d17ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d17ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d17f0: 0x52000018  beql        $s0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D17F0u;
    {
        const bool branch_taken_0x1d17f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d17f0) {
            ctx->pc = 0x1D17F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D17F0u;
            // 0x1d17f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D1854u;
            goto label_1d1854;
        }
    }
    ctx->pc = 0x1D17F8u;
    // 0x1d17f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1d17f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d17fc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1d17fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1800: 0xc0746ec  jal         func_1D1BB0
    ctx->pc = 0x1D1800u;
    SET_GPR_U32(ctx, 31, 0x1D1808u);
    ctx->pc = 0x1D1804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1800u;
    // 0x1d1804: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1BB0u, 0x1D1800u, 0x1D1808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1808u;
label_1d1808:
    // 0x1d1808: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1d1808u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x1d180c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1d180cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d1810: 0x5060000e  beql        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1D1810u;
    {
        const bool branch_taken_0x1d1810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1810) {
            ctx->pc = 0x1D1814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1810u;
            // 0x1d1814: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D184Cu;
            goto label_1d184c;
        }
    }
    ctx->pc = 0x1D1818u;
    // 0x1d1818: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1d1818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d181c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1d181cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x1d1820: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1d1820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d1824: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1d1824u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1d1828:
    // 0x1d1828: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1d1828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1d182c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1d182cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1d1830: 0x9203002c  lbu         $v1, 0x2C($s0)
    ctx->pc = 0x1d1830u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1d1834: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d1834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d1838: 0xa203002c  sb          $v1, 0x2C($s0)
    ctx->pc = 0x1d1838u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d183c: 0x9203002f  lbu         $v1, 0x2F($s0)
    ctx->pc = 0x1d183cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 47)));
    // 0x1d1840: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1d1840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1d1844: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1844u;
    {
        const bool branch_taken_0x1d1844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1844u;
        // 0x1d1848: 0xa203002f  sb          $v1, 0x2F($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 47), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1844) {
            ctx->pc = 0x1D1854u;
            goto label_1d1854;
        }
    }
    ctx->pc = 0x1D184Cu;
label_1d184c:
    // 0x1d184c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1D184Cu;
    {
        const bool branch_taken_0x1d184c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D184Cu;
        // 0x1d1850: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d184c) {
            ctx->pc = 0x1D1828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1828;
        }
    }
    ctx->pc = 0x1D1854u;
label_1d1854:
    // 0x1d1854: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d1854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1858: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d1858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d185c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D185Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D185Cu;
        // 0x1d1860: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D185Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1864u;
    // 0x1d1864: 0x0  nop
    ctx->pc = 0x1d1864u;
    // NOP
    // 0x1d1868: 0x0  nop
    ctx->pc = 0x1d1868u;
    // NOP
    // 0x1d186c: 0x0  nop
    ctx->pc = 0x1d186cu;
    // NOP
    ctx->pc = 0x1d1870u;
}
